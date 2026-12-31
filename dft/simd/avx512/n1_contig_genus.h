/*
 * Contiguous-vector-stride (ivs == 2 && ovs == 2) genera for AVX-512
 * n1fv/n1bv codelets. Included from dft/simd/avx512/genus.c right after
 * ../common/genus.c so n1f_okp and n1b_okp are directly in scope.
 */

static int n1f_contig_okp(const kdft_desc *d,
			  const R *ri, const R *ii, const R *ro, const R *io,
			  INT is, INT os, INT vl, INT ivs, INT ovs,
			  const planner *plnr)
{
     return ivs == 2 && ovs == 2 &&
	  n1f_okp(d, ri, ii, ro, io, is, os, vl, ivs, ovs, plnr);
}

EXTERN_CONST(kdft_genus, XSIMD(dft_n1fsimd_contig_genus)) = { n1f_contig_okp, VL };

static int n1b_contig_okp(const kdft_desc *d,
			  const R *ri, const R *ii, const R *ro, const R *io,
			  INT is, INT os, INT vl, INT ivs, INT ovs,
			  const planner *plnr)
{
     return ivs == 2 && ovs == 2 &&
	  n1b_okp(d, ri, ii, ro, io, is, os, vl, ivs, ovs, plnr);
}

EXTERN_CONST(kdft_genus, XSIMD(dft_n1bsimd_contig_genus)) = { n1b_contig_okp, VL };

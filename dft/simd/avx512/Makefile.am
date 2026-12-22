AM_CFLAGS = $(AVX512_CFLAGS)
SIMD_HEADER=simd-support/simd-avx512.h

include $(top_srcdir)/dft/simd/codlist.mk

AM_CPPFLAGS = -I $(top_srcdir)
AVX512_DEFAULT_CODELETS = $(N2F) $(N2B) $(N2S) $(T1FU) $(T1F)		\
$(T2F) $(T3F) $(T1BU) $(T1B) $(T2B) $(T3B) $(T1S) $(T2S) $(Q1F) $(Q1B)
EXTRA_DIST = $(SIMD_CODELETS) genus.c codlist.c n1_contig_genus.h

if MAINTAINER_MODE
$(AVX512_DEFAULT_CODELETS) codlist.c: Makefile
	(								\
	echo "/* Generated automatically.  DO NOT EDIT! */";		\
	echo "#define SIMD_HEADER \"$(SIMD_HEADER)\"";		\
	echo "#include \"../common/"$*".c\"";				\
	) >$@

genus.c: Makefile
	(								\
	echo "/* Generated automatically.  DO NOT EDIT! */";		\
	echo "#define SIMD_HEADER \"$(SIMD_HEADER)\"";		\
	echo "#include \"../common/genus.c\"";			\
	echo "#include \"n1_contig_genus.h\"";			\
	) >$@

$(N1F): Makefile
	(								\
	echo "/* Generated automatically.  DO NOT EDIT! */";		\
	echo "#define SIMD_HEADER \"$(SIMD_HEADER)\"";		\
	echo "#define codelet_$* codelet_$*_general";			\
	echo "#include \"../common/$*.c\"";				\
	echo "#undef codelet_$*";					\
	echo "extern const kdft_genus XSIMD(dft_n1fsimd_contig_genus);";\
	echo "#undef GENUS";						\
	echo "#define GENUS XSIMD(dft_n1fsimd_contig_genus)";		\
	echo "#undef XSIMD_STRING";					\
	echo "#define XSIMD_STRING(x) x \"_avx512_contig\"";		\
	echo "#undef LD";						\
	echo "#undef ST";						\
	echo "#define LD LDA";						\
	echo "#define ST STA";						\
	echo "#define $* $*_contiguous";				\
	echo "#define desc desc_contiguous";				\
	echo "#define codelet_$* codelet_$*_contiguous";		\
	echo "#include \"../common/$*.c\"";				\
	echo "#undef $*";						\
	echo "#undef desc";						\
	echo "#undef codelet_$*";					\
	echo "void XSIMD(codelet_$*)(planner *p)";			\
	echo "{";							\
	echo "     XSIMD(codelet_$*_general)(p);";			\
	echo "     XSIMD(codelet_$*_contiguous)(p);";			\
	echo "}";							\
	) >$@

$(N1B): Makefile
	(								\
	echo "/* Generated automatically.  DO NOT EDIT! */";		\
	echo "#define SIMD_HEADER \"$(SIMD_HEADER)\"";		\
	echo "#define codelet_$* codelet_$*_general";			\
	echo "#include \"../common/$*.c\"";				\
	echo "#undef codelet_$*";					\
	echo "extern const kdft_genus XSIMD(dft_n1bsimd_contig_genus);";\
	echo "#undef GENUS";						\
	echo "#define GENUS XSIMD(dft_n1bsimd_contig_genus)";		\
	echo "#undef XSIMD_STRING";					\
	echo "#define XSIMD_STRING(x) x \"_avx512_contig\"";		\
	echo "#undef LD";						\
	echo "#undef ST";						\
	echo "#define LD LDA";						\
	echo "#define ST STA";						\
	echo "#define $* $*_contiguous";				\
	echo "#define desc desc_contiguous";				\
	echo "#define codelet_$* codelet_$*_contiguous";		\
	echo "#include \"../common/$*.c\"";				\
	echo "#undef $*";						\
	echo "#undef desc";						\
	echo "#undef codelet_$*";					\
	echo "void XSIMD(codelet_$*)(planner *p)";			\
	echo "{";							\
	echo "     XSIMD(codelet_$*_general)(p);";			\
	echo "     XSIMD(codelet_$*_contiguous)(p);";			\
	echo "}";							\
	) >$@
endif # MAINTAINER_MODE

if HAVE_AVX512

BUILT_SOURCES = $(SIMD_CODELETS) genus.c codlist.c
noinst_LTLIBRARIES = libdft_avx512_codelets.la
libdft_avx512_codelets_la_SOURCES = $(BUILT_SOURCES)

endif

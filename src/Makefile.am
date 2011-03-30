SUBDIRS = mutils

if ENABLE_NAUTILUS
SUBDIRS += nautilus
endif

bin_PROGRAMS = gtkhash

gtkhash_SOURCES = \
	callbacks.c callbacks.h \
	gui.c gui.h \
	hash.c hash.h \
	list.c list.h \
	main.c main.h \
	prefs.c prefs.h

gtkhash_CPPFLAGS = \
	$(GTK_CFLAGS) \
	-DBUILDER_XML="\"$(pkgdatadir)/gtkhash.xml\"" \
	-DLOCALEDIR="\"$(localedir)\""

gtkhash_LDADD = $(MHASH_LIBS) $(GTK_LIBS)

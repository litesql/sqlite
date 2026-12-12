// Code generated for darwin/amd64 by 'ccgo --goos=darwin --goarch=amd64 -o sqlite_darwin_amd64.go --package-name sqlite3 --prefix-enumerator=_ --prefix-external=X --prefix-field=F --prefix-static-internal=_ --prefix-static-none=_ --prefix-tagged-enum=_ --prefix-tagged-struct=T --prefix-tagged-union=T --prefix-typename=T --prefix-undefined=_ -extended-errors -eval-all-macros -mlong-double-64 -DLONGDOUBLE_TYPE=double -DSQLITE_DISABLE_INTRINSIC -D__STRICT_ANSI__ -D_Float32=float -D_Float64=double -D__sync_bool_compare_and_swap(p,o,n)=({ __typeof__(*(p)) _o = (o); __sync_val_compare_and_swap((p), _o, (n)) == _o; }) -DSQLITE_THREADSAFE=1 -DSQLITE_ENABLE_MATH_FUNCTIONS -DSQLITE_ENABLE_FTS5 -DSQLITE_ENABLE_RTREE -DSQLITE_ENABLE_PREUPDATE_HOOK -DSQLITE_ENABLE_UNLOCK_NOTIFY -DSQLITE_ENABLE_DBPAGE_VTAB -DSQLITE_OMIT_TRUNCATE_OPTIMIZATION -DSQLITE_DEFAULT_MEMSTATUS=0 -DSQLITE_TRACE_SIZE_LIMIT=15 -DSQLITE_ENABLE_COLUMN_METADATA=1 -ignore-link-errors -DHAVE_USLEEP -DSQLITE_WITHOUT_ZONEMALLOC -DSQLITE_OS_UNIX=1 -DSQLITE_MUTEX_NOOP sqlite3.c', DO NOT EDIT.

//go:build darwin && amd64

package sqlite3

const __SSE3__ = 1

const __SSSE3__ = 1

const __core2 = 1

const __core2__ = 1

const __tune_core2__ = 1

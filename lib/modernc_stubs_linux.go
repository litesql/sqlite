//go:build linux && (amd64 || arm64)

package sqlite3

import "modernc.org/libc"

func Xmodernc_fdatasync(tls *libc.TLS, onoff int32) int32 {
	return -1
}

func Xmodernc_ofd_locking(tls *libc.TLS, onoff int32) int32 {
	return -1
}

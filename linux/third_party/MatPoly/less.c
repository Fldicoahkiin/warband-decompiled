// hkcdBspImpl::MatPoly::less(hkcdBspImpl::MatPoly const&, hkcdBspImpl::MatPoly const&)  Linux 0x1154ad0

/* hkcdBspImpl::MatPoly::less(hkcdBspImpl::MatPoly const&, hkcdBspImpl::MatPoly const&) */

bool hkcdBspImpl::MatPoly::less(MatPoly *param_1,MatPoly *param_2)

{
  return *(ulong *)param_1 < *(ulong *)param_2;
}


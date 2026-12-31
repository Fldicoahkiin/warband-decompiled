// hkgpConvexHull::resetUidGenerator()  Linux 0x13b9470

/* hkgpConvexHull::resetUidGenerator() */

void hkgpConvexHull::resetUidGenerator(void)

{
  hkgpConvexHullImpl::g_uidGenerator = 0;
  return;
}


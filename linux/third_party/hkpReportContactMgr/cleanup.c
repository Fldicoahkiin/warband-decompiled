// hkpReportContactMgr::cleanup()  Linux 0x12955c0

/* hkpReportContactMgr::cleanup() */

void __thiscall hkpReportContactMgr::cleanup(hkpReportContactMgr *this)

{
  if (this == (hkpReportContactMgr *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x012955cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 8))();
  return;
}


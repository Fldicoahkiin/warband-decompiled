// hkMemoryRouter::resetPeakMemoryStatistics()  Linux 0x10f95c0

/* hkMemoryRouter::resetPeakMemoryStatistics() */

void __thiscall hkMemoryRouter::resetPeakMemoryStatistics(hkMemoryRouter *this)

{
  (**(code **)(**(long **)(this + 0x60) + 0x58))();
  (**(code **)(**(long **)(this + 0x58) + 0x58))();
  (**(code **)(**(long **)(this + 0x68) + 0x58))();
                    /* WARNING: Could not recover jumptable at 0x010f95ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x50) + 0x58))();
  return;
}


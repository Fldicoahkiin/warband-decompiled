// hkpTriSampledHeightFieldCollection::setWeldingInfo(unsigned int, short)  Linux 0x1221aa0

/* hkpTriSampledHeightFieldCollection::setWeldingInfo(unsigned int, short) */

void __thiscall
hkpTriSampledHeightFieldCollection::setWeldingInfo
          (hkpTriSampledHeightFieldCollection *this,uint param_1,short param_2)

{
  long lVar1;
  
  lVar1 = getHeightFieldShape(this);
  *(short *)(*(long *)(this + 0x38) +
            (long)(int)(((int)(((ulong)param_1 & 0xffff) >> 1) +
                        (param_1 >> 0x10) * (*(int *)(lVar1 + 0x34) + -1)) * 2 | param_1 & 1) * 2) =
       param_2;
  return;
}


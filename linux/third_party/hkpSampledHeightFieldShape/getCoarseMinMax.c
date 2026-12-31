// hkpSampledHeightFieldShape::getCoarseMinMax(int, int, int, hkVector4f&, hkVector4f&) const  Linux 0x1212810

/* hkpSampledHeightFieldShape::getCoarseMinMax(int, int, int, hkVector4f&, hkVector4f&) const */

void __thiscall
hkpSampledHeightFieldShape::getCoarseMinMax
          (hkpSampledHeightFieldShape *this,int param_1,int param_2,int param_3,hkVector4f *param_4,
          hkVector4f *param_5)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  plVar1 = (long *)(*(long *)(this + 0x18) + (long)(param_1 - *(int *)(this + 0x28)) * 0x18);
  if ((param_2 < (int)plVar1[2]) && (param_3 < *(int *)((long)plVar1 + 0x14))) {
    iVar2 = (param_2 * *(int *)((long)plVar1 + 0x14) + param_3) * 2;
    puVar4 = (undefined8 *)((long)iVar2 * 0x10 + *plVar1);
    uVar3 = puVar4[1];
    *(undefined8 *)param_4 = *puVar4;
    *(undefined8 *)(param_4 + 8) = uVar3;
    puVar4 = (undefined8 *)((long)(iVar2 + 1) * 0x10 + *plVar1);
    uVar3 = puVar4[1];
    *(undefined8 *)param_5 = *puVar4;
    *(undefined8 *)(param_5 + 8) = uVar3;
  }
  return;
}


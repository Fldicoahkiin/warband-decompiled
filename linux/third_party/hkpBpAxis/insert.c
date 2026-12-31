// hkp3AxisSweep::hkpBpAxis::insert(hkp3AxisSweep::hkpBpNode*, int, unsigned short, unsigned short, unsigned short&, unsigned short&)  Linux 0x11e2840

/* hkp3AxisSweep::hkpBpAxis::insert(hkp3AxisSweep::hkpBpNode*, int, unsigned short, unsigned short,
   unsigned short&, unsigned short&) */

void __thiscall
hkp3AxisSweep::hkpBpAxis::insert
          (hkpBpAxis *this,hkpBpNode *param_1,int param_2,ushort param_3,ushort param_4,
          ushort *param_5,ushort *param_6)

{
  int iVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  ushort *puVar7;
  int iVar8;
  
  iVar4 = *(int *)(this + 8);
  iVar1 = iVar4 + 2;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar1) {
    iVar5 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    iVar8 = iVar1;
    if (iVar1 <= iVar5) {
      iVar8 = iVar5;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,iVar8,4);
  }
  *(int *)(this + 8) = iVar1;
  puVar2 = (undefined4 *)(*(long *)this + (long)(iVar4 + -1) * 4);
  uVar3 = *(ushort *)(puVar2 + -1);
  puVar2[2] = *puVar2;
  puVar7 = (ushort *)(puVar2 + -1);
  while (param_4 < uVar3) {
    *(undefined4 *)(puVar7 + 4) = *(undefined4 *)puVar7;
    puVar7 = puVar7 + -2;
    uVar3 = *puVar7;
  }
  if (param_4 == uVar3) {
    uVar3 = puVar7[1];
    puVar6 = puVar7;
    while (puVar7 = puVar6, (uint)param_2 < (uint)uVar3) {
      *(undefined4 *)(puVar6 + 4) = *(undefined4 *)puVar6;
      puVar7 = puVar6 + -2;
      if (param_4 != *puVar7) break;
      uVar3 = puVar6[-1];
      puVar6 = puVar7;
    }
  }
  puVar7[4] = param_4;
  puVar7[5] = (ushort)param_2;
  *param_6 = (short)((long)puVar7 - *(long *)this >> 2) + 2;
  uVar3 = *puVar7;
  while (param_3 < uVar3) {
    *(undefined4 *)(puVar7 + 2) = *(undefined4 *)puVar7;
    puVar7 = puVar7 + -2;
    uVar3 = *puVar7;
  }
  while ((param_3 == uVar3 && ((uint)param_2 < (uint)puVar7[1]))) {
    *(undefined4 *)(puVar7 + 2) = *(undefined4 *)puVar7;
    puVar7 = puVar7 + -2;
    uVar3 = *puVar7;
  }
  puVar7[2] = param_3;
  puVar7[3] = (ushort)param_2;
  *param_5 = (short)((long)puVar7 - *(long *)this >> 2) + 1;
  return;
}


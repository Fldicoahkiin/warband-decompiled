// int hkp3AxisSweep::hkpBpAxis::insertTail<2>(hkp3AxisSweep::hkpBpNode*, hkp3AxisSweep::hkpBpEndPoint*, int)  Linux 0x11e7670

/* int hkp3AxisSweep::hkpBpAxis::insertTail<2>(hkp3AxisSweep::hkpBpNode*,
   hkp3AxisSweep::hkpBpEndPoint*, int) */

int __thiscall
hkp3AxisSweep::hkpBpAxis::insertTail<2>
          (hkpBpAxis *this,hkpBpNode *param_1,hkpBpEndPoint *param_2,int param_3)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  
  iVar3 = *(int *)(this + 8);
  iVar8 = iVar3 + param_3;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar8) {
    iVar6 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar6 <= iVar8) {
      iVar6 = iVar8;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,iVar6,4);
  }
  *(int *)(this + 8) = iVar8;
  uVar2 = *(ushort *)(param_2 + (long)param_3 * 4 + -4);
  puVar4 = (undefined4 *)(*(long *)this + -4 + (long)iVar8 * 4);
  puVar7 = (ushort *)(*(long *)this + -4 + (long)iVar3 * 4);
  *puVar4 = *(undefined4 *)puVar7;
  puVar5 = puVar4 + -1;
  *(short *)(param_1 +
            (long)(int)(&hkpBpNode::s_memberOffsets)[(int)((*puVar7 & 1) + 4)] +
            (ulong)puVar7[1] * 0x18) = (short)((long)puVar4 - *(long *)this >> 2);
  if (uVar2 < puVar7[-2]) {
    puVar4 = puVar5;
    puVar7 = puVar7 + -0x102;
    do {
      *puVar4 = *(undefined4 *)(puVar7 + 0x100);
      puVar5 = puVar4 + -1;
      *(short *)(param_1 +
                (long)(int)(&hkpBpNode::s_memberOffsets)[(int)((puVar7[0x100] & 1) + 4)] +
                (ulong)puVar7[0x101] * 0x18) = (short)((long)puVar4 - *(long *)this >> 2);
      puVar1 = puVar7 + 0xfe;
      puVar4 = puVar5;
      puVar7 = puVar7 + -2;
    } while (uVar2 < *puVar1);
  }
  return (int)((long)puVar5 - *(long *)this >> 2) + 1;
}


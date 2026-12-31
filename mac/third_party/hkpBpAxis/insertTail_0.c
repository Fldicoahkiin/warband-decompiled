// hkp3AxisSweep::hkpBpAxis::insertTail<0>  macOS 0x100878dd0

/* int hkp3AxisSweep::hkpBpAxis::insertTail<0>(hkp3AxisSweep::hkpBpNode*,
   hkp3AxisSweep::hkpBpEndPoint*, int) */

int __thiscall
hkp3AxisSweep::hkpBpAxis::insertTail<0>
          (hkpBpAxis *this,hkpBpNode *param_1,hkpBpEndPoint *param_2,int param_3)

{
  ushort *puVar1;
  ushort uVar2;
  long lVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  int iVar7;
  long lVar8;
  
  lVar8 = (long)*(int *)(this + 8);
  iVar7 = *(int *)(this + 8) + param_3;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar7) {
    iVar4 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar4 < iVar7) {
      iVar4 = iVar7;
    }
    FUN_1007fb270(&DAT_103b87f60,this,iVar4,4);
  }
  *(int *)(this + 8) = iVar7;
  uVar2 = *(ushort *)(param_2 + (long)(param_3 + -1) * 4);
  lVar3 = *(long *)this;
  *(undefined4 *)(lVar3 + -4 + (long)iVar7 * 4) = *(undefined4 *)(lVar3 + -4 + lVar8 * 4);
  *(short *)(param_1 +
            (long)*(int *)(&DAT_103b8ecf0 + ((ulong)*(ushort *)(lVar3 + -4 + lVar8 * 4) & 1) * 4) +
            (ulong)*(ushort *)(lVar3 + -2 + lVar8 * 4) * 0x18) =
       (short)((uint)(((int)lVar3 + -4 + iVar7 * 4) - *(int *)this) >> 2);
  puVar5 = (undefined4 *)(lVar3 + -8 + (long)iVar7 * 4);
  if (uVar2 < *(ushort *)(lVar3 + -8 + lVar8 * 4)) {
    puVar6 = (ushort *)(lVar3 + -6 + lVar8 * 4);
    do {
      *puVar5 = *(undefined4 *)(puVar6 + -1);
      *(short *)(param_1 +
                (long)*(int *)(&DAT_103b8ecf0 + ((ulong)puVar6[-1] & 1) * 4) + (ulong)*puVar6 * 0x18
                ) = (short)((uint)((int)puVar5 - *(int *)this) >> 2);
      puVar5 = puVar5 + -1;
      puVar1 = puVar6 + -3;
      puVar6 = puVar6 + -2;
    } while (uVar2 < *puVar1);
  }
  return (int)((ulong)((long)puVar5 - *(long *)this) >> 2) + 1;
}


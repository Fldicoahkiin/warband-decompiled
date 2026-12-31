// hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::Decoder::decodePrimitive(int, hkVector4f*) const  Linux 0x12a63f0

/* hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::Decoder::decodePrimitive(int, hkVector4f*) const */

char __thiscall
hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
::Decoder::decodePrimitive(Decoder *this,int param_1,hkVector4f *param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ulong uVar11;
  
  pbVar1 = (byte *)(*(long *)(this + 0x50) + (long)param_1 * 4);
  bVar2 = *pbVar1;
  if ((int)(uint)bVar2 < *(int *)(this + 0x78)) {
    uVar3 = *(uint *)(*(long *)(this + 0x58) + (ulong)bVar2 * 4);
    uVar6 = CONCAT44(uVar3 >> 0xb,uVar3) & 0x7ff000007ff;
    fVar7 = *(float *)(this + 0x34);
    fVar8 = *(float *)(this + 0x38);
    fVar9 = *(float *)(this + 0x3c);
    fVar10 = *(float *)(this + 0x24);
    fVar4 = *(float *)(this + 0x28);
    fVar5 = *(float *)(this + 0x2c);
    *(float *)param_2 = (float)(int)uVar6 * *(float *)(this + 0x30) + *(float *)(this + 0x20);
    *(float *)(param_2 + 4) = (float)(int)(uVar6 >> 0x20) * fVar7 + fVar10;
    *(float *)(param_2 + 8) = (float)(uVar3 >> 0x16) * fVar8 + fVar4;
    *(float *)(param_2 + 0xc) = fVar9 * 0.0 + fVar5;
    uVar6 = (ulong)pbVar1[1];
    if ((int)(uint)pbVar1[1] < *(int *)(this + 0x78)) goto LAB_012a6459;
LAB_012a65ad:
    uVar6 = *(ulong *)(*(long *)(this + 0x60) +
                      (ulong)*(ushort *)(*(long *)(this + 0x68) + uVar6 * 2) * 8);
    uVar11 = CONCAT44((int)(uVar6 >> 0x15),(int)uVar6) & 0x1fffff001fffff;
    fVar7 = *(float *)(this + 0x14);
    fVar8 = *(float *)(this + 0x18);
    fVar9 = *(float *)(this + 0x1c);
    fVar10 = *(float *)(this + 4);
    fVar4 = *(float *)(this + 8);
    fVar5 = *(float *)(this + 0xc);
    *(float *)(param_2 + 0x10) = (float)(int)uVar11 * *(float *)(this + 0x10) + *(float *)this;
    *(float *)(param_2 + 0x14) = (float)(int)(uVar11 >> 0x20) * fVar7 + fVar10;
    *(float *)(param_2 + 0x18) = (float)(uint)(uVar6 >> 0x2a) * fVar8 + fVar4;
    *(float *)(param_2 + 0x1c) = fVar9 * 0.0 + fVar5;
    uVar6 = (ulong)pbVar1[2];
    if (*(int *)(this + 0x78) <= (int)(uint)pbVar1[2]) goto LAB_012a660b;
LAB_012a64a9:
    uVar3 = *(uint *)(*(long *)(this + 0x58) + uVar6 * 4);
    uVar6 = CONCAT44(uVar3 >> 0xb,uVar3) & 0x7ff000007ff;
    fVar7 = *(float *)(this + 0x34);
    fVar8 = *(float *)(this + 0x38);
    fVar9 = *(float *)(this + 0x3c);
    fVar10 = *(float *)(this + 0x24);
    fVar4 = *(float *)(this + 0x28);
    fVar5 = *(float *)(this + 0x2c);
    *(float *)(param_2 + 0x20) =
         (float)(int)uVar6 * *(float *)(this + 0x30) + *(float *)(this + 0x20);
    *(float *)(param_2 + 0x24) = (float)(int)(uVar6 >> 0x20) * fVar7 + fVar10;
    *(float *)(param_2 + 0x28) = (float)(uVar3 >> 0x16) * fVar8 + fVar4;
    *(float *)(param_2 + 0x2c) = fVar9 * 0.0 + fVar5;
    uVar6 = (ulong)pbVar1[3];
    if (*(int *)(this + 0x78) <= (int)(uint)pbVar1[3]) {
LAB_012a6669:
      uVar6 = *(ulong *)(*(long *)(this + 0x60) +
                        (ulong)*(ushort *)(*(long *)(this + 0x68) + uVar6 * 2) * 8);
      uVar11 = CONCAT44((int)(uVar6 >> 0x15),(int)uVar6) & 0x1fffff001fffff;
      fVar7 = (float)(int)uVar11 * *(float *)(this + 0x10) + *(float *)this;
      fVar8 = (float)(int)(uVar11 >> 0x20) * *(float *)(this + 0x14) + *(float *)(this + 4);
      fVar9 = (float)(uint)(uVar6 >> 0x2a) * *(float *)(this + 0x18) + *(float *)(this + 8);
      fVar10 = *(float *)(this + 0x1c) * 0.0 + *(float *)(this + 0xc);
      goto LAB_012a6535;
    }
  }
  else {
    uVar6 = *(ulong *)(*(long *)(this + 0x60) +
                      (ulong)*(ushort *)(*(long *)(this + 0x68) + (ulong)bVar2 * 2) * 8);
    uVar11 = CONCAT44((int)(uVar6 >> 0x15),(int)uVar6) & 0x1fffff001fffff;
    fVar7 = *(float *)(this + 0x14);
    fVar8 = *(float *)(this + 0x18);
    fVar9 = *(float *)(this + 0x1c);
    fVar10 = *(float *)(this + 4);
    fVar4 = *(float *)(this + 8);
    fVar5 = *(float *)(this + 0xc);
    *(float *)param_2 = (float)(int)uVar11 * *(float *)(this + 0x10) + *(float *)this;
    *(float *)(param_2 + 4) = (float)(int)(uVar11 >> 0x20) * fVar7 + fVar10;
    *(float *)(param_2 + 8) = (float)(uint)(uVar6 >> 0x2a) * fVar8 + fVar4;
    *(float *)(param_2 + 0xc) = fVar9 * 0.0 + fVar5;
    uVar6 = (ulong)pbVar1[1];
    if (*(int *)(this + 0x78) <= (int)(uint)pbVar1[1]) goto LAB_012a65ad;
LAB_012a6459:
    uVar3 = *(uint *)(*(long *)(this + 0x58) + uVar6 * 4);
    uVar6 = CONCAT44(uVar3 >> 0xb,uVar3) & 0x7ff000007ff;
    fVar7 = *(float *)(this + 0x34);
    fVar8 = *(float *)(this + 0x38);
    fVar9 = *(float *)(this + 0x3c);
    fVar10 = *(float *)(this + 0x24);
    fVar4 = *(float *)(this + 0x28);
    fVar5 = *(float *)(this + 0x2c);
    *(float *)(param_2 + 0x10) =
         (float)(int)uVar6 * *(float *)(this + 0x30) + *(float *)(this + 0x20);
    *(float *)(param_2 + 0x14) = (float)(int)(uVar6 >> 0x20) * fVar7 + fVar10;
    *(float *)(param_2 + 0x18) = (float)(uVar3 >> 0x16) * fVar8 + fVar4;
    *(float *)(param_2 + 0x1c) = fVar9 * 0.0 + fVar5;
    uVar6 = (ulong)pbVar1[2];
    if ((int)(uint)pbVar1[2] < *(int *)(this + 0x78)) goto LAB_012a64a9;
LAB_012a660b:
    uVar6 = *(ulong *)(*(long *)(this + 0x60) +
                      (ulong)*(ushort *)(*(long *)(this + 0x68) + uVar6 * 2) * 8);
    uVar11 = CONCAT44((int)(uVar6 >> 0x15),(int)uVar6) & 0x1fffff001fffff;
    fVar7 = *(float *)(this + 0x14);
    fVar8 = *(float *)(this + 0x18);
    fVar9 = *(float *)(this + 0x1c);
    fVar10 = *(float *)(this + 4);
    fVar4 = *(float *)(this + 8);
    fVar5 = *(float *)(this + 0xc);
    *(float *)(param_2 + 0x20) = (float)(int)uVar11 * *(float *)(this + 0x10) + *(float *)this;
    *(float *)(param_2 + 0x24) = (float)(int)(uVar11 >> 0x20) * fVar7 + fVar10;
    *(float *)(param_2 + 0x28) = (float)(uint)(uVar6 >> 0x2a) * fVar8 + fVar4;
    *(float *)(param_2 + 0x2c) = fVar9 * 0.0 + fVar5;
    uVar6 = (ulong)pbVar1[3];
    if (*(int *)(this + 0x78) <= (int)(uint)pbVar1[3]) goto LAB_012a6669;
  }
  uVar3 = *(uint *)(*(long *)(this + 0x58) + uVar6 * 4);
  uVar6 = CONCAT44(uVar3 >> 0xb,uVar3) & 0x7ff000007ff;
  fVar7 = (float)(int)uVar6 * *(float *)(this + 0x30) + *(float *)(this + 0x20);
  fVar8 = (float)(int)(uVar6 >> 0x20) * *(float *)(this + 0x34) + *(float *)(this + 0x24);
  fVar9 = (float)(uVar3 >> 0x16) * *(float *)(this + 0x38) + *(float *)(this + 0x28);
  fVar10 = *(float *)(this + 0x3c) * 0.0 + *(float *)(this + 0x2c);
LAB_012a6535:
  *(float *)(param_2 + 0x30) = fVar7;
  *(float *)(param_2 + 0x34) = fVar8;
  *(float *)(param_2 + 0x38) = fVar9;
  *(float *)(param_2 + 0x3c) = fVar10;
  return (pbVar1[2] != pbVar1[3]) + '\x01';
}


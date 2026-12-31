// _hkBallSocketChainBuildJacobian  Linux 0x140c6e0

void hkBallSocketChainBuildJacobian
               (undefined4 param_1,undefined4 param_2,float param_3,ulong param_4,long param_5,
               hkpVelocityAccumulator *param_6,undefined8 param_7,undefined8 param_8,long *param_9)

{
  undefined1 *puVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ushort uVar5;
  uint uVar6;
  
  uVar5 = (ushort)param_4;
  puVar1 = (undefined1 *)*param_9;
  lVar3 = (param_4 & 0xffff) * 0x90;
  uVar2 = (uint)param_4;
  *puVar1 = 0x29;
  *(ushort *)(puVar1 + 4) = uVar5;
  *(undefined4 *)(puVar1 + 0xc) = param_1;
  *(undefined4 *)(puVar1 + 0x10) = param_2;
  *(uint *)(puVar1 + 8) =
       ((uVar5 + 1) * 4 - (int)puVar1) + 0xf +
       (int)(puVar1 + (long)(int)((uint)uVar5 * 3) * 0x30 +
                      (long)(int)(uVar5 + 1) * 0x10 + lVar3 + 0x20) & 0xfffffff0;
  uVar6 = uVar2;
  if (-1 < (short)(param_4 >> 0x10)) {
    lVar4 = 0;
    do {
      *(undefined4 *)
       (puVar1 + (long)(int)((uint)uVar5 * 3) * 0x30 + (long)(int)(uVar5 + 1) * 0x10 + lVar3 + 0x20
       + lVar4 * 4) = *(undefined4 *)(param_5 + lVar4 * 4);
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 <= (int)uVar2);
    uVar6 = (uint)*(ushort *)(puVar1 + 4);
    lVar3 = (ulong)uVar6 * 0x90;
  }
  buildConstraintMatrixLuDecompositionForBallAndSocketChain
            (uVar2,param_3,(hkp1Lin2AngJacobian *)(*param_9 + 0x20),
             (hkpVelocityAccumulatorOffset *)
             ((hkpConstraintChainMatrixTriple *)
              (puVar1 + (long)(int)((uVar6 & 0xffff) * 3) * 0x30 + 0x20) +
             lVar3 + (long)(int)((uVar6 & 0xffff) + 1) * 0x10),param_6,
             (hkpConstraintChainMatrixTriple *)
             (puVar1 + (long)(int)((uVar6 & 0xffff) * 3) * 0x30 + 0x20),uVar2 * 0x90);
  *param_9 = *param_9 + (ulong)*(uint *)(puVar1 + 8);
  return;
}


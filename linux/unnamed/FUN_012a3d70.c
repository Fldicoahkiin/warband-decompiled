// FUN_012a3d70  Linux 0x12a3d70

void FUN_012a3d70(long *param_1,long *param_2,undefined8 *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long lVar8;
  int iVar9;
  float *pfVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  
  if (*(uint *)((long)param_1 + 0x1c) != 0) {
    lVar8 = param_2[1];
    pfVar10 = (float *)((ulong)*(uint *)((long)param_1 + 0x1c) * 0x30 + *param_1);
    auVar5._4_4_ = -(uint)(*(float *)((long)param_3 + 0x14) <= pfVar10[5] &&
                          pfVar10[1] <= *(float *)((long)param_3 + 0x24));
    auVar5._0_4_ = -(uint)(*(float *)(param_3 + 2) <= pfVar10[4] &&
                          *pfVar10 <= *(float *)(param_3 + 4));
    auVar5._8_4_ = -(uint)(*(float *)(param_3 + 3) <= pfVar10[6] &&
                          pfVar10[2] <= *(float *)(param_3 + 5));
    auVar5._12_4_ =
         -(uint)(*(float *)((long)param_3 + 0x1c) <= pfVar10[7] &&
                pfVar10[3] <= *(float *)((long)param_3 + 0x2c));
    uVar12 = movmskps((int)param_3,auVar5);
    if ((uVar12 & 7) == 7) {
      do {
        fVar2 = pfVar10[9];
        if (fVar2 == 0.0) goto LAB_012a3ebb;
        while( true ) {
          fVar3 = pfVar10[10];
          pfVar1 = (float *)(*param_1 + (ulong)(uint)fVar2 * 0x30);
          pfVar10 = (float *)((ulong)(uint)fVar3 * 0x30 + *param_1);
          auVar7._4_4_ = -(uint)(*(float *)((long)param_3 + 0x14) <= pfVar1[5] &&
                                pfVar1[1] <= *(float *)((long)param_3 + 0x24));
          auVar7._0_4_ = -(uint)(*(float *)(param_3 + 2) <= pfVar1[4] &&
                                *pfVar1 <= *(float *)(param_3 + 4));
          auVar7._8_4_ = -(uint)(*(float *)(param_3 + 3) <= pfVar1[6] &&
                                pfVar1[2] <= *(float *)(param_3 + 5));
          auVar7._12_4_ =
               -(uint)(*(float *)((long)param_3 + 0x1c) <= pfVar1[7] &&
                      pfVar1[3] <= *(float *)((long)param_3 + 0x2c));
          uVar12 = movmskps((int)((ulong)(uint)fVar2 * 0x30),auVar7);
          auVar6._4_4_ = -(uint)(*(float *)((long)param_3 + 0x14) <= pfVar10[5] &&
                                pfVar10[1] <= *(float *)((long)param_3 + 0x24));
          auVar6._0_4_ = -(uint)(*(float *)(param_3 + 2) <= pfVar10[4] &&
                                *pfVar10 <= *(float *)(param_3 + 4));
          auVar6._8_4_ = -(uint)(*(float *)(param_3 + 3) <= pfVar10[6] &&
                                pfVar10[2] <= *(float *)(param_3 + 5));
          auVar6._12_4_ =
               -(uint)(*(float *)((long)param_3 + 0x1c) <= pfVar10[7] &&
                      pfVar10[3] <= *(float *)((long)param_3 + 0x2c));
          uVar13 = movmskps(uVar12 & 7,auVar6);
          bVar11 = ((uVar13 & 7) == 7) * '\x02' | (uVar12 & 7) == 7;
          if (bVar11 == 2) break;
          if (bVar11 == 3) {
            uVar12 = *(uint *)(param_2 + 1);
            if (uVar12 == (*(uint *)((long)param_2 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
              uVar12 = *(uint *)(param_2 + 1);
            }
            *(uint *)(param_2 + 1) = uVar12 + 1;
            *(float *)(*param_2 + (long)(int)uVar12 * 4) = fVar3;
LAB_012a3df4:
            pfVar10 = pfVar1;
            break;
          }
          if (bVar11 == 1) goto LAB_012a3df4;
          while( true ) {
            if ((int)param_2[1] <= (int)lVar8) {
              return;
            }
            iVar9 = (int)param_2[1] + -1;
            *(int *)(param_2 + 1) = iVar9;
            pfVar10 = (float *)((ulong)*(uint *)(*param_2 + (long)iVar9 * 4) * 0x30 + *param_1);
            fVar2 = pfVar10[9];
            if (fVar2 != 0.0) break;
LAB_012a3ebb:
            fVar2 = pfVar10[10];
            if (*(float *)*param_3 != fVar2) {
              plVar4 = *(long **)((float *)*param_3 + 2);
              uVar12 = *(uint *)(plVar4 + 1);
              if (uVar12 == (*(uint *)((long)plVar4 + 0xc) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar4,4);
                uVar12 = *(uint *)(plVar4 + 1);
              }
              *(float *)(*plVar4 + (long)(int)uVar12 * 4) = fVar2;
              *(int *)(plVar4 + 1) = (int)plVar4[1] + 1;
            }
          }
        }
      } while( true );
    }
  }
  return;
}


// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdDynamicTree::DefaultTree48Storage, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsWithEarlyExitWrapper<WrappedAabbQuery<hkcdDynamicTree::DefaultTree48Storage>>>(hkcdDynamicTree::DefaultTree48Storage const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsWithEarlyExitWrapper<WrappedAabbQuery<hkcdDynamicTree::DefaultTree48Storage>>&)  Linux 0x1179ec0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdDynamicTree::DefaultTree48Storage, hkcdTreeQueriesStacks::Dynamic<64, unsigned
   int>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsWithEarlyExitWrapper<WrappedAabbQuery<hkcdDynamicTree::DefaultTree48Storage> >
   >(hkcdDynamicTree::DefaultTree48Storage const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned
   int>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsWithEarlyExitWrapper<WrappedAabbQuery<hkcdDynamicTree::DefaultTree48Storage> >&)
    */

void __thiscall
hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
unary<hkcdDynamicTree::DefaultTree48Storage,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsWithEarlyExitWrapper<WrappedAabbQuery<hkcdDynamicTree::DefaultTree48Storage>>>
          (hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0> *this,DefaultTree48Storage *param_1,
          Dynamic *param_2,AabbOverlapsWithEarlyExitWrapper *param_3)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int iVar14;
  float *pfVar15;
  uint uVar16;
  float fVar17;
  float *pfVar18;
  byte bVar19;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float *local_48;
  float local_40;
  
  local_40 = *(float *)(this + 0x1c);
  if (local_40 != 0.0) {
    iVar14 = *(int *)(param_2 + 8);
    local_48 = (float *)((ulong)(uint)local_40 * 0x30 + *(long *)this);
    iVar2 = *(int *)(param_1 + 8);
    if ((iVar14 != 0) &&
       (auVar5._4_4_ = -(uint)(local_48[1] <= *(float *)(param_2 + 0x24) &&
                              *(float *)(param_2 + 0x14) <= local_48[5]),
       auVar5._0_4_ = -(uint)(*local_48 <= *(float *)(param_2 + 0x20) &&
                             *(float *)(param_2 + 0x10) <= local_48[4]),
       auVar5._8_4_ = -(uint)(local_48[2] <= *(float *)(param_2 + 0x28) &&
                             *(float *)(param_2 + 0x18) <= local_48[6]),
       auVar5._12_4_ =
            -(uint)(local_48[3] <= *(float *)(param_2 + 0x2c) &&
                   *(float *)(param_2 + 0x1c) <= local_48[7]),
       uVar16 = movmskps((int)param_3,auVar5), local_68 = *(undefined8 *)local_48,
       uStack_60 = *(undefined8 *)(local_48 + 2), local_58 = local_48[4], fStack_54 = local_48[5],
       fStack_50 = local_48[6], fStack_4c = local_48[7], (uVar16 & 7) == 7)) {
LAB_01179f80:
      fVar17 = local_48[9];
      if (fVar17 == 0.0) goto LAB_0117a086;
      do {
        fVar3 = local_48[10];
        lVar4 = *(long *)this;
        pfVar18 = (float *)((ulong)(uint)fVar17 * 0x30 + lVar4);
        uVar12 = *(undefined8 *)pfVar18;
        pfVar1 = pfVar18 + 2;
        uVar13 = *(undefined8 *)pfVar1;
        pfVar15 = (float *)((ulong)(uint)fVar3 * 0x30 + lVar4);
        fVar8 = pfVar18[4];
        fVar9 = pfVar18[5];
        fVar10 = pfVar18[6];
        fVar11 = pfVar18[7];
        if (iVar14 != 0) {
          auVar7._4_4_ = -(uint)(*(float *)(param_2 + 0x14) <= fVar9 &&
                                pfVar18[1] <= *(float *)(param_2 + 0x24));
          auVar7._0_4_ = -(uint)(*(float *)(param_2 + 0x10) <= fVar8 &&
                                *pfVar18 <= *(float *)(param_2 + 0x20));
          auVar7._8_4_ = -(uint)(*(float *)(param_2 + 0x18) <= fVar10 &&
                                *pfVar1 <= *(float *)(param_2 + 0x28));
          auVar7._12_4_ =
               -(uint)(*(float *)(param_2 + 0x1c) <= fVar11 &&
                      pfVar18[3] <= *(float *)(param_2 + 0x2c));
          uVar16 = movmskps((int)lVar4,auVar7);
          bVar19 = (uVar16 & 7) == 7;
          auVar6._4_4_ = -(uint)(*(float *)(param_2 + 0x14) <= pfVar15[5] &&
                                pfVar15[1] <= *(float *)(param_2 + 0x24));
          auVar6._0_4_ = -(uint)(*(float *)(param_2 + 0x10) <= pfVar15[4] &&
                                *pfVar15 <= *(float *)(param_2 + 0x20));
          auVar6._8_4_ = -(uint)(*(float *)(param_2 + 0x18) <= pfVar15[6] &&
                                pfVar15[2] <= *(float *)(param_2 + 0x28));
          auVar6._12_4_ =
               -(uint)(*(float *)(param_2 + 0x1c) <= pfVar15[7] &&
                      pfVar15[3] <= *(float *)(param_2 + 0x2c));
          uVar16 = movmskps(fVar17,auVar6);
          if ((uVar16 & 7) == 7) {
            bVar19 = bVar19 | 2;
          }
          if (bVar19 == 2) {
            local_68 = *(undefined8 *)pfVar15;
            uStack_60 = *(undefined8 *)(pfVar15 + 2);
            local_58 = pfVar15[4];
            fStack_54 = pfVar15[5];
            fStack_50 = pfVar15[6];
            fStack_4c = pfVar15[7];
            local_48 = pfVar15;
            local_40 = fVar3;
            goto LAB_01179f80;
          }
          if (bVar19 == 3) {
            uVar16 = *(uint *)(param_1 + 8);
            if (uVar16 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,4);
              uVar16 = *(uint *)(param_1 + 8);
            }
            *(uint *)(param_1 + 8) = uVar16 + 1;
            *(float *)(*(long *)param_1 + (long)(int)uVar16 * 4) = fVar3;
            iVar14 = *(int *)(param_2 + 8);
            local_68 = uVar12;
            uStack_60 = uVar13;
            local_58 = fVar8;
            fStack_54 = fVar9;
            fStack_50 = fVar10;
            fStack_4c = fVar11;
            local_48 = pfVar18;
            local_40 = fVar17;
            goto LAB_01179f80;
          }
          if (bVar19 == 1) goto LAB_0117a0b0;
        }
        while( true ) {
          if (*(int *)(param_1 + 8) <= iVar2) {
            return;
          }
          iVar14 = *(int *)(param_1 + 8) + -1;
          *(int *)(param_1 + 8) = iVar14;
          pfVar1 = (float *)(*(long *)param_1 + (long)iVar14 * 4);
          local_40 = *pfVar1;
          iVar14 = *(int *)(param_2 + 8);
          local_48 = (float *)((ulong)(uint)*pfVar1 * 0x30 + *(long *)this);
          fVar17 = local_48[9];
          local_68 = *(undefined8 *)local_48;
          uStack_60 = *(undefined8 *)(local_48 + 2);
          local_58 = local_48[4];
          fStack_54 = local_48[5];
          fStack_50 = local_48[6];
          fStack_4c = local_48[7];
          if (fVar17 != 0.0) break;
LAB_0117a086:
          uVar16 = 0;
          if (iVar14 != 0) {
            iVar14 = (**(code **)(*(long *)**(undefined8 **)param_2 + 0x10))
                               ((long *)**(undefined8 **)param_2,local_48[10],&local_68);
            uVar16 = (uint)(iVar14 != 0);
          }
          *(uint *)(param_2 + 8) = uVar16;
        }
      } while( true );
    }
  }
  return;
LAB_0117a0b0:
  local_68 = *(undefined8 *)pfVar18;
  uStack_60 = *(undefined8 *)pfVar1;
  local_58 = fVar8;
  fStack_54 = fVar9;
  fStack_50 = fVar10;
  fStack_4c = fVar11;
  local_48 = pfVar18;
  local_40 = fVar17;
  goto LAB_01179f80;
}


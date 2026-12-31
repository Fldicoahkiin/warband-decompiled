// hkpMultiRayShape::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x1236c60

/* WARNING: Removing unreachable block (ram,0x01236d67) */
/* WARNING: Removing unreachable block (ram,0x01236d62) */
/* hkpMultiRayShape::getAabb(hkTransformf const&, float, hkAabb&) const */

void __thiscall
hkpMultiRayShape::getAabb
          (hkpMultiRayShape *this,hkTransformf *param_1,float param_2,hkAabb *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int iVar21;
  undefined1 (*pauVar22) [16];
  float *pfVar23;
  long in_FS_OFFSET;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 (*local_258) [16];
  undefined4 local_250;
  int local_24c;
  undefined1 local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = *(int *)(this + 0x20);
  local_258 = (undefined1 (*) [16])local_238;
  local_250 = 0;
  local_24c = -0x7ffffff0;
  iVar21 = iVar1;
  if (0x10 < iVar1) {
    iVar21 = 0x20;
    if (0x1f < iVar1) {
      iVar21 = iVar1;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_258,iVar21,0x20);
    iVar21 = *(int *)(this + 0x20);
  }
  iVar21 = iVar21 * 2 + -1;
  fVar2 = *(float *)param_1;
  fVar3 = *(float *)(param_1 + 4);
  fVar4 = *(float *)(param_1 + 8);
  fVar5 = *(float *)(param_1 + 0xc);
  fVar6 = *(float *)(param_1 + 0x10);
  fVar7 = *(float *)(param_1 + 0x14);
  fVar8 = *(float *)(param_1 + 0x18);
  fVar9 = *(float *)(param_1 + 0x1c);
  fVar10 = *(float *)(param_1 + 0x20);
  fVar11 = *(float *)(param_1 + 0x24);
  fVar12 = *(float *)(param_1 + 0x28);
  fVar13 = *(float *)(param_1 + 0x2c);
  pauVar22 = local_258 + iVar21;
  fVar14 = *(float *)(param_1 + 0x30);
  fVar15 = *(float *)(param_1 + 0x34);
  fVar16 = *(float *)(param_1 + 0x38);
  fVar17 = *(float *)(param_1 + 0x3c);
  pfVar23 = (float *)(*(long *)(this + 0x18) + (long)iVar21 * 0x10);
  do {
    fVar18 = *pfVar23;
    fVar19 = pfVar23[1];
    fVar20 = pfVar23[2];
    pfVar23 = pfVar23 + -4;
    *(float *)*pauVar22 = fVar18 * fVar2 + fVar19 * fVar6 + fVar20 * fVar10 + fVar14;
    *(float *)(*pauVar22 + 4) = fVar18 * fVar3 + fVar19 * fVar7 + fVar20 * fVar11 + fVar15;
    *(float *)(*pauVar22 + 8) = fVar18 * fVar4 + fVar19 * fVar8 + fVar20 * fVar12 + fVar16;
    *(float *)(*pauVar22 + 0xc) = fVar18 * fVar5 + fVar19 * fVar9 + fVar20 * fVar13 + fVar17;
    pauVar22 = pauVar22 + -1;
    iVar21 = iVar21 + -1;
  } while (-1 < iVar21);
  auVar25._8_8_ = 0x7f7fffee7f7fffee;
  auVar25._0_8_ = 0x7f7fffee00000000;
  auVar24._8_8_ = 0xff7fffeeff7fffee;
  auVar24._0_8_ = 0xff7fffee00000000;
  auVar25 = auVar25 >> 0x20;
  auVar24 = auVar24 >> 0x20;
  if (0 < iVar1) {
    iVar21 = 0;
    pauVar22 = local_258;
    do {
      iVar21 = iVar21 + 1;
      auVar25 = minps(auVar25,pauVar22[1]);
      auVar24 = maxps(auVar24,pauVar22[1]);
      auVar25 = minps(auVar25,*pauVar22);
      auVar24 = maxps(auVar24,*pauVar22);
      pauVar22 = pauVar22 + 2;
    } while (iVar21 != iVar1);
  }
  *(undefined1 (*) [16])param_3 = auVar25;
  *(undefined1 (*) [16])(param_3 + 0x10) = auVar24;
  local_250 = 0;
  if (-1 < local_24c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_258,local_24c << 5);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


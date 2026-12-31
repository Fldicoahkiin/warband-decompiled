// rglSkeleton::setup_frames()  Linux 0xedba30

/* rglSkeleton::setup_frames() */

void __thiscall rglSkeleton::setup_frames(rglSkeleton *this)

{
  long lVar1;
  long lVar2;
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
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  long lVar27;
  long lVar28;
  int iVar29;
  long lVar30;
  ulong in_R8;
  ulong in_R9;
  ulong in_R10;
  ulong in_R11;
  long in_FS_OFFSET;
  undefined4 uStack_8c;
  undefined4 uStack_7c;
  undefined4 uStack_6c;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 local_30;
  
  lVar27 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[0x8c] == (rglSkeleton)0x0) {
    if (*(int *)(this + 0xa4) == 0) {
      if (lVar27 == *(long *)(in_FS_OFFSET + 0x28)) {
        setup_frames_dynamic(this);
        return;
      }
      goto LAB_00edbee4;
    }
    if (0 < *(int *)this) {
      lVar30 = 0;
      iVar29 = 0;
      lVar28 = *(long *)(this + 8);
      do {
        lVar1 = lVar28 + lVar30;
        if (*(int *)(lVar1 + 0x220) == -1) {
          *(undefined8 *)(lVar1 + 0x88) = *(undefined8 *)(lVar1 + 0x48);
          *(undefined8 *)(lVar1 + 0x90) = *(undefined8 *)(lVar1 + 0x50);
          *(undefined8 *)(lVar1 + 0x98) = *(undefined8 *)(lVar1 + 0x58);
          *(undefined8 *)(lVar1 + 0xa0) = *(undefined8 *)(lVar1 + 0x60);
          *(undefined8 *)(lVar1 + 0xa8) = *(undefined8 *)(lVar1 + 0x68);
          *(undefined8 *)(lVar1 + 0xb0) = *(undefined8 *)(lVar1 + 0x70);
          *(undefined8 *)(lVar1 + 0xb8) = *(undefined8 *)(lVar1 + 0x78);
          *(undefined8 *)(lVar1 + 0xc0) = *(undefined8 *)(lVar1 + 0x80);
        }
        else {
          fVar3 = *(float *)(lVar1 + 0x78);
          fVar4 = *(float *)(lVar1 + 0x7c);
          in_R8 = in_R8 & 0xffffffff00000000;
          fVar5 = *(float *)(lVar1 + 0x80);
          in_R9 = in_R9 & 0xffffffff00000000;
          lVar2 = lVar28 + (long)*(int *)(lVar1 + 0x220) * 0x248;
          in_R10 = in_R10 & 0xffffffff00000000;
          in_R11 = in_R11 & 0xffffffff00000000;
          fVar6 = *(float *)(lVar2 + 0x90);
          fVar7 = *(float *)(lVar2 + 0xa0);
          fVar8 = *(float *)(lVar2 + 0xb0);
          fVar9 = *(float *)(lVar2 + 0x8c);
          fVar10 = *(float *)(lVar2 + 0x88);
          fVar11 = *(float *)(lVar2 + 0x98);
          fVar12 = *(float *)(lVar2 + 0xa8);
          fVar13 = *(float *)(lVar1 + 0x68);
          fVar14 = *(float *)(lVar2 + 0x9c);
          fVar15 = *(float *)(lVar2 + 0xc0);
          fVar16 = *(float *)(lVar2 + 0xac);
          fVar17 = *(float *)(lVar1 + 0x70);
          fVar18 = *(float *)(lVar2 + 0xb8);
          fVar19 = *(float *)(lVar2 + 0xbc);
          fVar20 = *(float *)(lVar1 + 0x6c);
          fVar21 = *(float *)(lVar1 + 0x58);
          fVar22 = *(float *)(lVar1 + 0x5c);
          fVar23 = *(float *)(lVar1 + 0x60);
          fVar24 = *(float *)(lVar1 + 0x50);
          fVar25 = *(float *)(lVar1 + 0x48);
          fVar26 = *(float *)(lVar1 + 0x4c);
          uStack_8c = (undefined4)(in_R11 >> 0x20);
          uStack_7c = (undefined4)(in_R10 >> 0x20);
          uStack_6c = (undefined4)(in_R9 >> 0x20);
          local_60 = CONCAT44(uStack_8c,fVar7 * fVar26 + fVar6 * fVar25 + fVar8 * fVar24);
          *(ulong *)(lVar1 + 0x88) =
               CONCAT44(fVar9 * fVar25 + fVar14 * fVar26 + fVar16 * fVar24,
                        fVar24 * fVar12 + fVar26 * fVar11 + fVar25 * fVar10);
          local_50 = CONCAT44(uStack_7c,fVar7 * fVar22 + fVar6 * fVar21 + fVar8 * fVar23);
          *(undefined8 *)(lVar1 + 0x90) = local_60;
          local_40 = CONCAT44(uStack_6c,fVar7 * fVar20 + fVar6 * fVar13 + fVar8 * fVar17);
          local_30 = CONCAT44((int)(in_R8 >> 0x20),
                              fVar7 * fVar4 + fVar6 * fVar3 + fVar8 * fVar5 + fVar15);
          *(ulong *)(lVar1 + 0x98) =
               CONCAT44(fVar9 * fVar21 + fVar14 * fVar22 + fVar16 * fVar23,
                        fVar21 * fVar10 + fVar22 * fVar11 + fVar23 * fVar12);
          *(undefined8 *)(lVar1 + 0xa0) = local_50;
          *(ulong *)(lVar1 + 0xa8) =
               CONCAT44(fVar14 * fVar20 + fVar9 * fVar13 + fVar16 * fVar17,
                        fVar13 * fVar10 + fVar20 * fVar11 + fVar17 * fVar12);
          *(undefined8 *)(lVar1 + 0xb0) = local_40;
          *(ulong *)(lVar1 + 0xb8) =
               CONCAT44(fVar4 * fVar14 + fVar3 * fVar9 + fVar5 * fVar16 + fVar19,
                        fVar5 * fVar12 + fVar4 * fVar11 + fVar3 * fVar10 + fVar18);
          *(undefined8 *)(lVar1 + 0xc0) = local_30;
        }
        iVar29 = iVar29 + 1;
        lVar30 = lVar30 + 0x248;
      } while (iVar29 < *(int *)this);
    }
    *(undefined4 *)(this + 0x90) = 0;
    this[0x8c] = (rglSkeleton)0x1;
  }
  if (lVar27 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
LAB_00edbee4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


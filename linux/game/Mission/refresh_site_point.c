// Mission::refresh_site_point(int)  Linux 0xfe7900

/* Mission::refresh_site_point(int) */

void __thiscall Mission::refresh_site_point(Mission *this,int param_1)

{
  Mission *pMVar1;
  Mission *pMVar2;
  Mission *pMVar3;
  rglQuad rVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  long in_FS_OFFSET;
  float fVar11;
  float local_a4;
  float local_84;
  rglQuad *local_80;
  float local_78;
  float fStack_74;
  float local_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  float local_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  float local_50;
  undefined4 uStack_4c;
  long local_40;
  
  lVar8 = (long)param_1;
  lVar7 = lVar8 * 0x138;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)(this + lVar7 + 0xbf0) = 0x3dcccccd;
  iVar9 = *(int *)(this + lVar7 + 0xbd4);
  *(undefined8 *)(this + lVar7 + 0xbe8) = (&rgl_cur_msec)[*(int *)(this + lVar7 + 0xbe0)];
  pMVar1 = this + lVar7 + 0xb10;
  *(undefined8 *)(this + lVar7 + 0xc00) = 0;
  *(int *)(this + lVar7 + 0xbd4) = iVar9 + 1;
  if (iVar9 + 1 < 0xb) {
    local_a4 = *(float *)(pMVar1 + 8) * 1.2;
    fStack_74 = *(float *)(pMVar1 + 4) * 1.2;
    local_78 = *(float *)pMVar1 * 1.2;
  }
  else {
    iVar9 = *(int *)(this + lVar7 + 0xbd0);
    *(undefined4 *)(this + lVar7 + 0xbd4) = 0;
    fVar11 = -0.6;
    *(undefined8 *)(this + lVar7 + 0xb10) = *(undefined8 *)(this + lVar7 + 0xb90);
    *(uint *)(this + lVar7 + 0xbd0) = iVar9 + 1U;
    *(undefined8 *)(this + lVar7 + 0xb18) = *(undefined8 *)(this + lVar7 + 0xb98);
    *(undefined8 *)(this + lVar7 + 0xb20) = *(undefined8 *)(this + lVar7 + 0xba0);
    *(undefined8 *)(this + lVar7 + 0xb28) = *(undefined8 *)(this + lVar7 + 0xba8);
    *(undefined8 *)(this + lVar7 + 0xb30) = *(undefined8 *)(this + lVar7 + 0xbb0);
    *(undefined8 *)(this + lVar7 + 0xb38) = *(undefined8 *)(this + lVar7 + 3000);
    *(undefined8 *)(this + lVar7 + 0xb40) = *(undefined8 *)(this + lVar7 + 0xbc0);
    *(undefined8 *)(this + lVar7 + 0xb48) = *(undefined8 *)(this + lVar7 + 0xbc8);
    pMVar2 = this + lVar7 + 0xb20;
    if ((iVar9 + 1U & 1) == 0) {
      fVar11 = 0.6;
    }
    local_a4 = *(float *)(pMVar1 + 8) * fVar11 - *(float *)(pMVar2 + 8) * 1.8;
    fStack_74 = *(float *)(pMVar1 + 4) * fVar11 - *(float *)(pMVar2 + 4) * 1.8;
    local_78 = fVar11 * *(float *)pMVar1 - *(float *)pMVar2 * 1.8;
  }
  lVar7 = lVar8 * 0x138;
  iVar10 = 0;
  iVar9 = 0;
  pMVar2 = this + lVar7 + 0xb20;
  pMVar3 = this + lVar7 + 0xb40;
LAB_00fe79d0:
  do {
    fStack_74 = fStack_74 + *(float *)(pMVar3 + 4);
    local_70 = local_a4 + *(float *)(pMVar3 + 8);
    local_78 = local_78 + *(float *)pMVar3;
    rglScene::get_ground_height_at(*(rglScene **)this,(rglVec3 *)&local_78,&local_84,&local_80);
    local_70 = local_84;
    if ((local_80 != (rglQuad *)0x0) &&
       (((rVar4 = local_80[0xc], *(rglQuad **)(this + lVar7 + 0xc00) = local_80,
         ((byte)rVar4 & 0x10) != 0 || (0.35 < ABS(*(float *)(local_80 + 0xd8)))) &&
        (ABS(*(float *)(this + lVar7 + 0xb48) - local_84) < 2.0)))) {
      local_68 = *(undefined8 *)(this + lVar7 + 0xb40);
      local_60 = (float)*(undefined8 *)(this + lVar7 + 0xb48);
      local_58 = CONCAT44(fStack_74,local_78);
      _local_50 = CONCAT44(uStack_6c,local_84 + 0.7);
      _local_60 = CONCAT44((int)((ulong)*(undefined8 *)(this + lVar7 + 0xb48) >> 0x20),
                           local_60 + 0.7);
      iVar6 = rglScene::check_point_can_see_point
                        (*(rglScene **)this,(rglVec3 *)&local_68,(rglVec3 *)&local_58,15.0,
                         (rglBody_part **)0x0);
      if (iVar6 != 0) {
        *(ulong *)(this + lVar7 + 0xb40) = CONCAT44(fStack_74,local_78);
        *(ulong *)(this + lVar7 + 0xb48) = CONCAT44(uStack_6c,local_70);
LAB_00fe7c48:
        if (*(int *)(this + lVar8 * 0x138 + 0xbd4) == 0) {
          *(undefined8 *)(this + lVar8 * 0x138 + 0xb90) =
               *(undefined8 *)(this + lVar8 * 0x138 + 0xb10);
          *(undefined8 *)(this + lVar8 * 0x138 + 0xbc8) =
               *(undefined8 *)(this + lVar8 * 0x138 + 0xb48);
          *(undefined8 *)(this + lVar8 * 0x138 + 0xb98) =
               *(undefined8 *)(this + lVar8 * 0x138 + 0xb18);
          *(undefined8 *)(this + lVar8 * 0x138 + 0xba0) =
               *(undefined8 *)(this + lVar8 * 0x138 + 0xb20);
          *(undefined8 *)(this + lVar8 * 0x138 + 0xba8) =
               *(undefined8 *)(this + lVar8 * 0x138 + 0xb28);
          *(undefined8 *)(this + lVar8 * 0x138 + 0xbb0) =
               *(undefined8 *)(this + lVar8 * 0x138 + 0xb30);
          *(undefined8 *)(this + lVar8 * 0x138 + 3000) =
               *(undefined8 *)(this + lVar8 * 0x138 + 0xb38);
          *(undefined8 *)(this + lVar8 * 0x138 + 0xbc0) =
               *(undefined8 *)(this + lVar8 * 0x138 + 0xb40);
        }
        if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
    }
    iVar9 = iVar9 + 1;
    uVar5 = vc_rand_seed * 0x343fd + 0x269ec3;
    vc_rand_seed = uVar5 * 0x343fd + 0x269ec3;
    if (100 < iVar9) {
      iVar10 = iVar10 + 1;
      if (9 < iVar10) {
        if (*(long *)(this + lVar8 * 0x138 + 0xc00) == 0) {
          *(undefined8 *)(this + lVar8 * 0x138 + 0xc00) = **(undefined8 **)(*(long *)this + 0x80);
        }
        goto LAB_00fe7c48;
      }
      fVar11 = -0.6;
      iVar9 = *(int *)(this + lVar7 + 0xbd0);
      *(undefined4 *)(this + lVar7 + 0xbd4) = 0;
      *(uint *)(this + lVar7 + 0xbd0) = iVar9 + 1U;
      *(undefined8 *)(this + lVar7 + 0xb10) = *(undefined8 *)(this + lVar7 + 0xb90);
      *(undefined8 *)(this + lVar7 + 0xb18) = *(undefined8 *)(this + lVar7 + 0xb98);
      *(undefined8 *)(this + lVar7 + 0xb20) = *(undefined8 *)(this + lVar7 + 0xba0);
      *(undefined8 *)(this + lVar7 + 0xb28) = *(undefined8 *)(this + lVar7 + 0xba8);
      *(undefined8 *)(this + lVar7 + 0xb30) = *(undefined8 *)(this + lVar7 + 0xbb0);
      *(undefined8 *)(this + lVar7 + 0xb38) = *(undefined8 *)(this + lVar7 + 3000);
      *(undefined8 *)(this + lVar7 + 0xb40) = *(undefined8 *)(this + lVar7 + 0xbc0);
      *(undefined8 *)(this + lVar7 + 0xb48) = *(undefined8 *)(this + lVar7 + 0xbc8);
      if ((iVar9 + 1U & 1) == 0) {
        fVar11 = 0.6;
      }
      iVar9 = 0;
      local_a4 = *(float *)(pMVar1 + 8) * fVar11 - *(float *)(pMVar2 + 8) * 1.8;
      fStack_74 = *(float *)(pMVar1 + 4) * fVar11 - *(float *)(pMVar2 + 4) * 1.8;
      local_78 = fVar11 * *(float *)pMVar1 - *(float *)pMVar2 * 1.8;
      goto LAB_00fe79d0;
    }
    local_78 = ((float)((uVar5 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 1.2;
    fStack_74 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 1.2;
  } while( true );
}


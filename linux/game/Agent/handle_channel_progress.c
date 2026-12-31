// Agent::handle_channel_progress()  Linux 0x108f4e0

/* Agent::handle_channel_progress() */

void __thiscall Agent::handle_channel_progress(Agent *this)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  rglSound_properties *prVar7;
  int iVar8;
  Agent **ppAVar9;
  int iVar10;
  ulong uVar11;
  Agent **ppAVar12;
  long lVar13;
  long lVar14;
  long in_FS_OFFSET;
  byte bVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int local_b0;
  uint local_ac;
  Agent *local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_88;
  undefined4 local_84;
  Agent *local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 local_60;
  float local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  float local_48;
  float fStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  long local_30;
  
  bVar15 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  fVar16 = *(float *)(this + 0x844);
  lVar4 = *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 0x70);
  fVar18 = *(float *)(lVar4 + 0x20);
  if (((*(int *)(lVar4 + 0xb4) != 0x14) && (1.0 <= fVar18)) &&
     (fVar18 = 1.0, *(int *)(lVar4 + 0xb4) == 0x16)) {
    *(undefined4 *)(lVar4 + 0xb8) = 0;
  }
  iVar5 = *(int *)(lVar4 + 0x194);
  *(float *)(this + 0x814) = fVar18;
  fVar18 = *(float *)(lVar4 + 0x100);
  if (((iVar5 != 0x14) && (1.0 <= fVar18)) && (fVar18 = 1.0, iVar5 == 0x16)) {
    *(undefined4 *)(lVar4 + 0x198) = 0;
  }
  iVar5 = *(int *)(this + 0x828);
  *(float *)(this + 0x844) = fVar18;
  if ((-1 < iVar5) && (iVar10 = *(int *)(this + 0x830), -1 < iVar10)) {
    lVar4 = (long)iVar10;
    if ((*(byte *)(*(long *)(**(long **)(this + 0x858) + 0x98 + (long)iVar5 * 0x148) + lVar4 * 0x148
                  + 5) & 2) != 0) {
      iVar8 = 0;
      lVar13 = *(long *)(actions + 0x98 + (long)iVar5 * 0x148);
      lVar14 = actions;
      do {
        fVar1 = *(float *)(lVar13 + lVar4 * 0x148 + 8 + (long)iVar8 * 4);
        if ((fVar1 < fVar16) || (fVar18 <= fVar1)) {
LAB_0108f615:
          if (iVar8 == 3) break;
        }
        else {
          if (iVar8 == 0) {
            local_a8 = (Agent *)0x0;
            local_a0 = 0xffffffff;
            local_9c = 0;
            local_98 = 0;
            local_94 = 0;
            local_90 = 0;
            local_88 = 0x3f800000;
            local_84 = 0;
            if (iVar5 < 0xba) {
              if (0xb7 < iVar5) {
                lVar4 = *(long *)(this + 0xa38);
                *(undefined4 *)(this + 0x93a8) = 0xffffffff;
                vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
                local_78 = (Agent *)0x0;
                local_60._4_4_ = (undefined4)((ulong)*(undefined8 *)(lVar4 + 0xa0) >> 0x20);
                local_60 = CONCAT44(local_60._4_4_,*(undefined4 *)(lVar4 + 0xa0));
                local_70 = 0xffffffff;
                uStack_6c = 0;
                local_68 = *(undefined8 *)(lVar4 + 0x98);
                uStack_54 = 0;
                local_58 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 0.9
                ;
                ppAVar9 = &local_78;
                ppAVar12 = &local_a8;
                for (lVar4 = 10; lVar4 != 0; lVar4 = lVar4 + -1) {
                  *(undefined4 *)ppAVar12 = *(undefined4 *)ppAVar9;
                  ppAVar9 = (Agent **)((long)ppAVar9 + (ulong)bVar15 * -8 + 4);
                  ppAVar12 = (Agent **)((long)ppAVar12 + (ulong)bVar15 * -8 + 4);
                }
LAB_01090079:
                local_a8 = this + 0x93a8;
                prVar7 = (rglSound_properties *)&local_a8;
                iVar5 = 0x2b;
                goto LAB_0108ff54;
              }
              if (iVar5 == 0xb2) {
                lVar4 = *(long *)(this + 0xa38);
                vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
                local_78 = (Agent *)0x0;
                local_60._4_4_ = (undefined4)((ulong)*(undefined8 *)(lVar4 + 0xa0) >> 0x20);
                local_60 = CONCAT44(local_60._4_4_,*(undefined4 *)(lVar4 + 0xa0));
                local_70 = 0xffffffff;
                uStack_6c = 0;
                local_68 = *(undefined8 *)(lVar4 + 0x98);
                uStack_54 = 0;
                prVar7 = (rglSound_properties *)&local_a8;
                local_58 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 0.9
                ;
                ppAVar9 = &local_78;
                ppAVar12 = &local_a8;
                for (lVar4 = 10; lVar4 != 0; lVar4 = lVar4 + -1) {
                  *(undefined4 *)ppAVar12 = *(undefined4 *)ppAVar9;
                  ppAVar9 = (Agent **)((long)ppAVar9 + (ulong)bVar15 * -8 + 4);
                  ppAVar12 = (Agent **)((long)ppAVar12 + (ulong)bVar15 * -8 + 4);
                }
                iVar5 = 0x2e;
                goto LAB_0108ff54;
              }
            }
            else if ((iVar5 == 199) || (iVar5 == 0x1d9)) {
              lVar4 = *(long *)(this + 0xa38);
              vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
              uVar3 = vc_rand_seed >> 0x10;
              local_78 = (Agent *)0x0;
              local_60._4_4_ = (undefined4)((ulong)*(undefined8 *)(lVar4 + 0xa0) >> 0x20);
              local_60 = CONCAT44(local_60._4_4_,*(undefined4 *)(lVar4 + 0xa0));
              local_70 = 0xffffffff;
              uStack_6c = 0;
              local_68 = *(undefined8 *)(lVar4 + 0x98);
              uStack_54 = 0;
              *(undefined4 *)(this + 0x93a8) = 0xffffffff;
              local_58 = ((float)((uVar3 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 0.9;
              ppAVar9 = &local_78;
              ppAVar12 = &local_a8;
              for (lVar4 = 10; lVar4 != 0; lVar4 = lVar4 + -1) {
                *(undefined4 *)ppAVar12 = *(undefined4 *)ppAVar9;
                ppAVar9 = (Agent **)((long)ppAVar9 + (ulong)bVar15 * -8 + 4);
                ppAVar12 = (Agent **)((long)ppAVar12 + (ulong)bVar15 * -8 + 4);
              }
              goto LAB_01090079;
            }
          }
          else {
            if (iVar8 != 1) goto LAB_0108f615;
            if (iVar5 == 0xb2) {
              local_78 = (Agent *)0x0;
              local_68 = *(undefined8 *)(*(long *)(this + 0xa38) + 0x98);
              local_60 = *(ulong *)(*(long *)(this + 0xa38) + 0xa0);
              local_70 = 0xffffffff;
              vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
              uStack_6c = 0;
              uStack_54 = 0;
              iVar5 = 0x2d;
              prVar7 = (rglSound_properties *)&local_78;
              local_58 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 0.9;
            }
            else {
              if ((iVar5 < 0xb2) || (1 < iVar5 - 0xb8U)) goto LAB_0108f61a;
              *(undefined4 *)(this + 0x93a8) = 0xffffffff;
              local_68 = *(undefined8 *)(*(long *)(this + 0xa38) + 0x98);
              local_60 = *(ulong *)(*(long *)(this + 0xa38) + 0xa0);
              local_70 = 0xffffffff;
              vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
              uStack_6c = 0;
              uStack_54 = 0;
              iVar5 = 0x2c;
              local_78 = this + 0x93a8;
              prVar7 = (rglSound_properties *)&local_78;
              local_58 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 + 0.8;
            }
LAB_0108ff54:
            local_ac = 0;
            Game_sounds::play_sound_code((Game_sounds *)&game_sounds,iVar5,prVar7,(int *)&local_ac);
            iVar5 = *(int *)(this + 0x828);
            iVar10 = *(int *)(this + 0x830);
            lVar14 = actions;
          }
          lVar13 = *(long *)(lVar14 + 0x98 + (long)iVar5 * 0x148);
          lVar4 = (long)iVar10;
        }
LAB_0108f61a:
        iVar8 = iVar8 + 1;
      } while( true );
    }
  }
  *(undefined4 *)(this + 0x9254) = *(undefined4 *)(this + 0x9250);
  *(undefined4 *)(this + 0x9250) = *(undefined4 *)(this + 0x814);
  fVar16 = *(float *)(this + 0x2f4) * *(float *)(this + 0x2f4) +
           *(float *)(this + 0x2f8) * *(float *)(this + 0x2f8);
  fVar18 = SQRT(fVar16);
  if (NAN(fVar18)) {
    fVar18 = sqrtf(fVar16);
  }
  uVar3 = *(uint *)(this + 0x7f8);
  if ((-1 < (int)uVar3) && (*(int *)(this + 0x93c0) == 0)) {
    uVar6 = (ulong)(int)uVar3;
    lVar4 = (long)*(int *)(this + 0x800);
    uVar2 = *(uint *)(*(long *)(**(long **)(this + 0x858) + uVar6 * 0x148 + 0x98) + lVar4 * 0x148 +
                     4);
    if ((uVar2 & 0x300) != 0) {
      local_b0 = 0;
      uVar11 = (ulong)uVar3;
      do {
        fVar16 = *(float *)(*(long *)(actions + uVar6 * 0x148 + 0x98) + lVar4 * 0x148 + 8 +
                           (long)local_b0 * 4);
        if ((*(float *)(this + 0x9254) <= fVar16) && (fVar16 < *(float *)(this + 0x9250))) {
          if (((uVar2 >> 9 & 1) == 0) || (local_b0 != 0)) goto LAB_0108f760;
          iVar5 = (int)uVar11;
          if (iVar5 == 0x1b8) {
LAB_0108fbdf:
            local_78 = (Agent *)0x0;
            local_70 = 0xffffffff;
            local_60 = *(ulong *)(*(long *)(this + 0xa38) + 0xa0);
            local_68 = *(undefined8 *)(*(long *)(this + 0xa38) + 0x98);
            uStack_6c = 0;
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            uStack_54 = 0;
            local_ac = 0;
            local_58 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 + 0.8;
            Game_sounds::play_sound_code
                      ((Game_sounds *)&game_sounds,0x5a,(rglSound_properties *)&local_78,
                       (int *)&local_ac);
          }
          else if (iVar5 < 0x1b9) {
            if (iVar5 - 0x1acU < 0xb) goto LAB_0108fbdf;
          }
          else if (iVar5 - 0x238U < 2) goto LAB_0108fbdf;
LAB_0108f760:
          if ((uVar2 & 0x100) != 0) {
            if (*(float *)(cur_mission + 0xd7a0) <= *(float *)(this + 0x4c)) {
              local_ac = local_ac & 0xffffff00;
              setup_sound_sample(this,&local_b0,(bool *)&local_ac);
            }
            else if ((*(int *)(this + 0x2c) == 0) || (local_b0 - 3U < 2)) {
              make_splash_sound(this,*(float *)(cur_mission + 0xd7a0) - *(float *)(this + 0x4c));
            }
            if ((*(long *)(this + 0x960) != 0) && (0.0 < fVar18)) {
              if (*(float *)(cur_mission + 0xd7a0) < *(float *)(this + 0x4c) ||
                  *(float *)(cur_mission + 0xd7a0) == *(float *)(this + 0x4c)) {
                lVar4 = *(long *)(this + 0x958);
                if ((((lVar4 != 0) && (*(int *)(this + 0x2c) == 1)) && (5.5 < fVar18)) &&
                   ((*(long *)(this + 0x370) != 0 &&
                    ((*(byte *)(*(long *)(this + 0x370) + 0xd) & 0x40) != 0)))) {
                  fVar16 = fVar18 + 10.0;
                  if (*(int *)(lVar4 + 0x1bc) != DAT_0215a65c) {
                    fVar16 = fVar16 * 3.0;
                  }
                  iVar5 = (int)(fVar16 * 0.15);
                  if (0 < iVar5) {
                    *(uint *)(lVar4 + 0xfc) = *(uint *)(lVar4 + 0xfc) & 0xfffffffe;
                    *(int *)(lVar4 + 0x1b4) = iVar5;
                    *(int *)(lVar4 + 0x1b0) = iVar5;
                    *(undefined4 *)(lVar4 + 0x1b8) = 0;
                  }
                }
              }
              else {
                fVar16 = 0.9;
                if (*(int *)(this + 0x2c) != 1) {
                  fVar16 = 0.2;
                }
                fVar1 = *(float *)(this + 0x2f4);
                fVar19 = *(float *)(this + 0x2f8);
                local_78 = (Agent *)0x3f800000;
                local_70 = 0;
                local_68 = 0x3f80000000000000;
                local_60 = local_60 & 0xffffffff00000000;
                local_58 = 0.0;
                uStack_54 = 0;
                local_50 = 0x3f800000;
                local_48 = 0.0;
                fStack_44 = 0.0;
                local_40 = 0;
                fVar17 = fVar19 * fVar19 + fVar1 * fVar1;
                fVar20 = SQRT(fVar17);
                if (NAN(fVar20)) {
                  fVar20 = sqrtf(fVar17);
                }
                fVar17 = 0.0;
                if (fVar20 <= 0.0) {
                  fVar19 = 1.0;
                }
                else {
                  fVar17 = fVar1 / fVar20;
                  fVar19 = fVar19 / fVar20;
                }
                local_68 = *(undefined8 *)(this + 0x2f4);
                local_60 = local_60 & 0xffffffff00000000;
                local_48 = fVar16 * fVar17;
                fStack_44 = fVar16 * fVar19;
                rglVec3::normalize((rglVec3 *)&local_68);
                rglMat3::ortogonalize((rglMat3 *)&local_78);
                lVar4 = *(long *)(this + 0x960);
                *(Agent **)(lVar4 + 0x148) = local_78;
                *(ulong *)(lVar4 + 0x150) = CONCAT44(uStack_6c,local_70);
                *(undefined8 *)(lVar4 + 0x158) = local_68;
                *(ulong *)(lVar4 + 0x160) = local_60;
                *(ulong *)(lVar4 + 0x168) = CONCAT44(uStack_54,local_58);
                *(ulong *)(lVar4 + 0x170) = CONCAT44(uStack_4c,local_50);
                *(ulong *)(lVar4 + 0x178) = CONCAT44(fStack_44,local_48);
                *(ulong *)(lVar4 + 0x180) = CONCAT44(uStack_3c,local_40);
                lVar13 = *(long *)(this + 0x968);
                *(Agent **)(lVar13 + 0x148) = local_78;
                *(ulong *)(lVar13 + 0x150) = CONCAT44(uStack_6c,local_70);
                *(undefined8 *)(lVar13 + 0x158) = local_68;
                *(ulong *)(lVar13 + 0x160) = local_60;
                *(ulong *)(lVar13 + 0x168) = CONCAT44(uStack_54,local_58);
                *(ulong *)(lVar13 + 0x170) = CONCAT44(uStack_4c,local_50);
                *(ulong *)(lVar13 + 0x178) = CONCAT44(fStack_44,local_48);
                iVar5 = *(int *)(this + 0x2c);
                *(ulong *)(lVar13 + 0x180) = CONCAT44(uStack_3c,local_40);
                if (iVar5 == 1) {
                  fVar16 = fVar18 * 10.0 + 20.0;
                }
                else {
                  fVar16 = fVar18 * 3.0 + 5.0;
                }
                *(uint *)(lVar4 + 0xfc) = *(uint *)(lVar4 + 0xfc) & 0xfffffffe;
                *(undefined4 *)(lVar4 + 0x1b8) = 0;
                *(int *)(lVar4 + 0x1b4) = (int)(fVar16 * 0.5);
                *(int *)(lVar4 + 0x1b0) = (int)(fVar16 * 0.5);
                *(uint *)(lVar13 + 0xfc) = *(uint *)(lVar13 + 0xfc) & 0xfffffffe;
                *(undefined4 *)(lVar13 + 0x1b8) = 0;
                *(int *)(lVar13 + 0x1b4) = (int)(fVar16 * 0.4);
                *(int *)(lVar13 + 0x1b0) = (int)(fVar16 * 0.4);
                local_48 = fVar17 * 0.7 + local_48;
                lVar4 = *(long *)(this + 0x970);
                fStack_44 = fVar19 * 0.7 + fStack_44;
                *(Agent **)(lVar4 + 0x148) = local_78;
                *(ulong *)(lVar4 + 0x150) = CONCAT44(uStack_6c,local_70);
                *(undefined8 *)(lVar4 + 0x158) = local_68;
                *(ulong *)(lVar4 + 0x160) = local_60;
                *(ulong *)(lVar4 + 0x168) = CONCAT44(uStack_54,local_58);
                *(ulong *)(lVar4 + 0x170) = CONCAT44(uStack_4c,local_50);
                *(ulong *)(lVar4 + 0x178) = CONCAT44(fStack_44,local_48);
                *(uint *)(lVar4 + 0xfc) = *(uint *)(lVar4 + 0xfc) & 0xfffffffe;
                *(undefined4 *)(lVar4 + 0x1b4) = 1;
                *(undefined4 *)(lVar4 + 0x1b0) = 1;
                *(undefined4 *)(lVar4 + 0x1b8) = 0;
                *(ulong *)(lVar4 + 0x180) = CONCAT44(uStack_3c,local_40);
              }
            }
          }
        }
        local_b0 = local_b0 + 1;
        if (3 < local_b0) break;
        uVar6 = (ulong)*(int *)(this + 0x7f8);
        lVar4 = (long)*(int *)(this + 0x800);
        uVar11 = uVar6;
      } while( true );
    }
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


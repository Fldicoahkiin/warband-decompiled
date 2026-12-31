// Agent::add_blood_to_body_meshes(rglVec3 const&, float)  Linux 0x10bf5c0

/* Agent::add_blood_to_body_meshes(rglVec3 const&, float) */

void __thiscall Agent::add_blood_to_body_meshes(Agent *this,rglVec3 *param_1,float param_2)

{
  long lVar1;
  int *piVar2;
  rglMesh *prVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  int iVar11;
  int iVar12;
  long in_FS_OFFSET;
  float fVar13;
  long *local_1b8;
  float local_1a0;
  float local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  long local_148 [33];
  long local_40;
  
  local_19c = 0.0;
  fVar13 = param_2 * param_2 * 0.036;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_1a0 = 0.0;
  if (0.0 <= fVar13) {
    local_1a0 = (float)(-(uint)(0.48999998 <= fVar13) & 0x3efae147 |
                       ~-(uint)(0.48999998 <= fVar13) & (uint)fVar13);
  }
  fVar13 = param_2 * 0.07;
  if (0.0 <= fVar13) {
    local_19c = (float)(-(uint)(1.0 <= fVar13) & 0x3f800000 | ~-(uint)(1.0 <= fVar13) & (uint)fVar13
                       );
  }
  local_198 = 0x3ecccccd;
  local_194 = 0x3c23d70a;
  local_190 = 0x3c23d70a;
  local_18c = 0x3f800000;
  if (*(long *)(this + 0xa38) == 0) goto LAB_010bf976;
  piVar2 = *(int **)(*(long *)(this + 0xa38) + 0x338);
  iVar8 = 0;
  plVar10 = *(long **)(piVar2 + 0x18);
  plVar4 = *(long **)(piVar2 + 0x16);
  if ((long)plVar10 - (long)plVar4 >> 3 == 0) {
    iVar12 = *piVar2;
    if (iVar12 < 1) goto LAB_010bf976;
LAB_010bf6d7:
    iVar11 = 0;
    plVar10 = (long *)(*(long *)(piVar2 + 2) + 0x210);
    do {
      plVar4 = (long *)*plVar10;
      plVar5 = (long *)plVar10[-1];
      if ((long)plVar4 - (long)plVar5 >> 3 != 0) {
        do {
          if (iVar8 < 0x20) {
            lVar9 = (long)iVar8;
            iVar8 = iVar8 + 1;
            local_148[lVar9] = *plVar5;
          }
          plVar5 = plVar5 + 1;
        } while (plVar5 != plVar4);
      }
      iVar11 = iVar11 + 1;
      plVar10 = plVar10 + 0x49;
    } while (iVar11 < iVar12);
    if (iVar8 == 0) goto LAB_010bf976;
  }
  else {
    do {
      if (iVar8 < 0x20) {
        lVar9 = (long)iVar8;
        iVar8 = iVar8 + 1;
        local_148[lVar9] = *plVar4;
      }
      plVar4 = plVar4 + 1;
    } while (plVar10 != plVar4);
    iVar12 = *piVar2;
    if (0 < iVar12) goto LAB_010bf6d7;
  }
  local_1b8 = local_148;
  do {
    lVar9 = *local_1b8;
    if ((lVar9 != 0) && (*(int *)(lVar9 + 0x108) != 0)) {
      iVar12 = *(int *)(lVar9 + 0xc4);
      if ((iVar12 < *(int *)(lVar9 + 0xc0)) && (0 < *(int *)(lVar9 + 0xc0))) {
        plVar10 = (long *)(lVar9 + 0x48);
        iVar11 = 0;
        lVar1 = (long)iVar12 * 0x18;
        do {
          lVar6 = plVar10[1];
          uVar7 = 0;
          if (lVar6 - *plVar10 >> 3 != 0) {
            do {
              prVar3 = *(rglMesh **)(*plVar10 + uVar7 * 8);
              if (prVar3 != (rglMesh *)0x0) {
                lVar6 = *(long *)(this + 0xa38);
                local_188 = *(undefined8 *)(lVar6 + 0x68);
                local_180 = *(undefined8 *)(lVar6 + 0x70);
                local_178 = *(undefined8 *)(lVar6 + 0x78);
                local_170 = *(undefined8 *)(lVar6 + 0x80);
                local_168 = *(undefined8 *)(lVar6 + 0x88);
                local_160 = *(undefined8 *)(lVar6 + 0x90);
                local_158 = *(undefined8 *)(lVar6 + 0x98);
                local_150 = *(undefined8 *)(lVar6 + 0xa0);
                if (iVar12 == iVar11) {
                  lVar6 = *(long *)(*(long *)(lVar9 + 0x48 + lVar1) + uVar7 * 8);
LAB_010bf80b:
                  local_188 = *(undefined8 *)(lVar6 + 0x2fc);
                  local_180 = *(undefined8 *)(lVar6 + 0x304);
                  local_178 = *(undefined8 *)(lVar6 + 0x30c);
                  local_170 = *(undefined8 *)(lVar6 + 0x314);
                  local_168 = *(undefined8 *)(lVar6 + 0x31c);
                  local_160 = *(undefined8 *)(lVar6 + 0x324);
                  local_158 = *(undefined8 *)(lVar6 + 0x32c);
                  local_150 = *(undefined8 *)(lVar6 + 0x334);
                }
                else if (*(long *)(lVar9 + 0x50 + lVar1) - *(long *)(lVar9 + 0x48 + lVar1) >> 3 != 0
                        ) {
                  lVar6 = **(long **)(lVar9 + 0x48 + lVar1);
                  goto LAB_010bf80b;
                }
                spray_color_mesh(prVar3,(rglMatrix_frame *)&local_188,param_1,&local_1a0,&local_19c,
                                 (rglVec3 *)&local_198);
                lVar6 = plVar10[1];
              }
              uVar7 = (ulong)((int)uVar7 + 1);
            } while (uVar7 < (ulong)(lVar6 - *plVar10 >> 3));
          }
          iVar11 = iVar11 + 1;
          plVar10 = plVar10 + 3;
        } while (iVar11 < *(int *)(lVar9 + 0xc0));
      }
    }
    local_1b8 = local_1b8 + 1;
  } while (local_148 + (ulong)(iVar8 - 1) + 1 != local_1b8);
LAB_010bf976:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// rglScene_map::relocate_body_part(rglBody_part*)  Linux 0xdf8a70

/* rglScene_map::relocate_body_part(rglBody_part*) */

void __thiscall rglScene_map::relocate_body_part(rglScene_map *this,rglBody_part *param_1)

{
  long *plVar1;
  vector<rglBody_part*,std::allocator<rglBody_part*>> *pvVar2;
  rglBody_part *prVar3;
  long lVar4;
  _List_node_base *p_Var5;
  int iVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 *puVar15;
  ulong uVar16;
  long *plVar17;
  int iVar18;
  vector<rglBody_part*,std::allocator<rglBody_part*>> *pvVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  int iVar23;
  int iVar24;
  long in_FS_OFFSET;
  float fVar25;
  rglBody_part *local_60;
  int local_58 [4];
  int local_48 [2];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar4 = (**(code **)(*(long *)param_1 + 0x58))(param_1);
  lVar8 = 0;
  do {
    fVar25 = (*(float *)(lVar4 + lVar8) - *(float *)(this + lVar8 + 0x10)) /
             *(float *)(this + lVar8 + 0x20);
    if (fVar25 <= 0.0) {
      *(undefined4 *)((long)local_58 + lVar8) = 0;
    }
    else {
      iVar11 = *(int *)(this + lVar8 + 8) + -1;
      if (fVar25 < (float)iVar11) {
        iVar11 = (int)fVar25 + 1;
      }
      *(int *)((long)local_58 + lVar8) = iVar11;
    }
    lVar8 = lVar8 + 4;
  } while (lVar8 != 8);
  lVar4 = (**(code **)(*(long *)param_1 + 0x60))(param_1);
  iVar11 = local_58[0];
  lVar8 = 0;
  do {
    fVar25 = (*(float *)(lVar4 + lVar8) - *(float *)(this + lVar8 + 0x10)) /
             *(float *)(this + lVar8 + 0x20);
    if (fVar25 <= 0.0) {
      *(undefined4 *)((long)local_48 + lVar8) = 0;
    }
    else {
      iVar12 = *(int *)(this + lVar8 + 8) + -1;
      if (fVar25 < (float)iVar12) {
        iVar12 = (int)fVar25 + 1;
      }
      *(int *)((long)local_48 + lVar8) = iVar12;
    }
    iVar12 = local_48[0];
    lVar8 = lVar8 + 4;
  } while (lVar8 != 8);
  iVar23 = *(int *)(param_1 + 0x14);
  if ((local_58[0] == iVar23) && (local_58[1] == *(int *)(param_1 + 0x18))) {
    iVar24 = *(int *)(param_1 + 0x20);
    iVar6 = local_58[1];
    if (local_48[0] == *(int *)(param_1 + 0x1c)) {
      if (local_48[1] == iVar24) goto LAB_00df8d35;
      iVar18 = local_48[0];
    }
    else {
      iVar18 = *(int *)(param_1 + 0x1c);
    }
  }
  else {
    iVar24 = *(int *)(param_1 + 0x20);
    iVar18 = *(int *)(param_1 + 0x1c);
    iVar6 = *(int *)(param_1 + 0x18);
  }
  if (local_58[0] <= iVar23) {
    iVar23 = local_58[0];
  }
  iVar13 = local_58[1];
  if (iVar6 <= local_58[1]) {
    iVar13 = iVar6;
  }
  if (iVar18 <= local_48[0]) {
    iVar18 = local_48[0];
  }
  if (iVar24 < local_48[1]) {
    iVar24 = local_48[1];
  }
  if (iVar23 <= iVar18) {
    lVar8 = (long)iVar23 << 3;
    lVar4 = (long)iVar13 * 0x50;
    iVar6 = iVar13;
joined_r0x00df8be6:
    do {
      if (iVar6 <= iVar24) {
        if ((((iVar23 < *(int *)(param_1 + 0x14)) || (*(int *)(param_1 + 0x1c) < iVar23)) ||
            (iVar6 < *(int *)(param_1 + 0x18))) || (*(int *)(param_1 + 0x20) < iVar6)) {
          if (((iVar23 <= iVar12) && (iVar11 <= iVar23)) &&
             ((local_58[1] <= iVar6 && (iVar6 <= local_48[1])))) {
            uVar9 = 0;
            pvVar19 = (vector<rglBody_part*,std::allocator<rglBody_part*>> *)
                      (lVar4 + *(long *)(*(long *)(this + 0x28) + lVar8));
            puVar15 = *(undefined8 **)(pvVar19 + 8);
            lVar20 = *(long *)pvVar19;
            uVar16 = (long)puVar15 - lVar20 >> 3;
LAB_00df8d90:
            iVar7 = (int)uVar9;
            local_60 = param_1;
            if (uVar16 == uVar9) {
              if (puVar15 == *(undefined8 **)(pvVar19 + 0x10)) {
                std::vector<rglBody_part*,std::allocator<rglBody_part*>>::
                _M_emplace_back_aux<rglBody_part*const&>(pvVar19,&local_60);
              }
              else {
                lVar20 = 0;
                if (puVar15 != (undefined8 *)0x0) {
                  *puVar15 = param_1;
                  lVar20 = *(long *)(pvVar19 + 8);
                }
                *(long *)(pvVar19 + 8) = lVar20 + 8;
              }
            }
            else {
              if (*(rglBody_part **)(lVar20 + uVar9 * 8) <= param_1) goto LAB_00df8e80;
              uVar9 = uVar16 + 1;
              if (uVar16 < uVar9) {
                std::vector<rglBody_part*,std::allocator<rglBody_part*>>::_M_default_append
                          (pvVar19,1);
                puVar15 = *(undefined8 **)(pvVar19 + 8);
                lVar20 = *(long *)pvVar19;
              }
              else if (uVar9 < uVar16) {
                puVar15 = (undefined8 *)(lVar20 + uVar9 * 8);
                *(undefined8 **)(pvVar19 + 8) = puVar15;
              }
              iVar14 = (int)((long)puVar15 - lVar20 >> 3) + -1;
              if (iVar7 < iVar14) {
                lVar22 = (long)iVar14 << 3;
                do {
                  iVar14 = iVar14 + -1;
                  *(undefined8 *)(lVar20 + lVar22) = *(undefined8 *)(lVar20 + -8 + lVar22);
                  lVar22 = lVar22 + -8;
                  lVar20 = *(long *)pvVar19;
                } while (iVar7 < iVar14);
              }
              *(rglBody_part **)(lVar20 + (long)iVar7 * 8) = local_60;
            }
            p_Var5 = ::operator_new(0x18);
            *(undefined8 *)p_Var5 = 0;
            *(undefined8 *)(p_Var5 + 8) = 0;
            *(rglBody_part **)(p_Var5 + 0x10) = local_60;
            std::__detail::_List_node_base::_M_hook(p_Var5);
            *(long *)(pvVar19 + 0x28) = *(long *)(pvVar19 + 0x28) + 1;
          }
        }
        else if (((iVar23 < iVar11) || (iVar12 < iVar23)) ||
                ((iVar6 < local_58[1] || (local_48[1] < iVar6)))) {
          pvVar19 = (vector<rglBody_part*,std::allocator<rglBody_part*>> *)
                    (lVar4 + *(long *)(*(long *)(this + 0x28) + lVar8));
          plVar17 = *(long **)pvVar19;
          uVar9 = *(long *)(pvVar19 + 8) - (long)plVar17 >> 3;
          if (uVar9 != 0) {
            if ((rglBody_part *)*plVar17 == param_1) {
              uVar16 = 0;
              lVar20 = 0;
LAB_00df8e95:
              uVar10 = uVar9 - 1;
              lVar22 = (lVar20 + 1U) * 8;
              uVar21 = lVar20 + 1U;
              if (uVar16 < uVar10) {
                while( true ) {
                  plVar1 = (long *)((long)plVar17 + lVar22);
                  lVar22 = lVar22 + 8;
                  plVar17[uVar16] = *plVar1;
                  plVar17 = *(long **)pvVar19;
                  uVar9 = *(long *)(pvVar19 + 8) - (long)plVar17 >> 3;
                  uVar10 = uVar9 - 1;
                  if (uVar10 <= uVar21) break;
                  uVar16 = uVar21;
                  uVar21 = uVar21 + 1;
                }
              }
              if (uVar9 < uVar10) {
                std::vector<rglBody_part*,std::allocator<rglBody_part*>>::_M_default_append
                          (pvVar19,0xffffffffffffffff);
                pvVar19 = (vector<rglBody_part*,std::allocator<rglBody_part*>> *)
                          (lVar4 + *(long *)(*(long *)(this + 0x28) + lVar8));
              }
              else {
                if (uVar10 < uVar9) {
                  *(long **)(pvVar19 + 8) = plVar17 + uVar10;
                }
                pvVar19 = (vector<rglBody_part*,std::allocator<rglBody_part*>> *)
                          (lVar4 + *(long *)(*(long *)(this + 0x28) + lVar8));
              }
            }
            else {
              lVar20 = 1;
              uVar16 = 1;
              if (uVar9 != 1) {
                do {
                  uVar10 = uVar16 + 1;
                  if (param_1 == (rglBody_part *)plVar17[uVar16]) goto LAB_00df8e95;
                  lVar20 = (long)(int)uVar10;
                  uVar16 = uVar10;
                } while (uVar9 != uVar10);
              }
            }
          }
          pvVar2 = *(vector<rglBody_part*,std::allocator<rglBody_part*>> **)(pvVar19 + 0x18);
          if (pvVar19 + 0x18 != pvVar2) {
            prVar3 = *(rglBody_part **)(pvVar2 + 0x10);
            while (param_1 != prVar3) {
              pvVar2 = *(vector<rglBody_part*,std::allocator<rglBody_part*>> **)pvVar2;
              if (pvVar19 + 0x18 == pvVar2) goto LAB_00df8c10;
              prVar3 = *(rglBody_part **)(pvVar2 + 0x10);
            }
            *(long *)(pvVar19 + 0x28) = *(long *)(pvVar19 + 0x28) + -1;
            std::__detail::_List_node_base::_M_unhook();
            ::operator_delete(pvVar2);
            lVar4 = lVar4 + 0x50;
            iVar6 = iVar6 + 1;
            goto joined_r0x00df8be6;
          }
        }
LAB_00df8c10:
        lVar4 = lVar4 + 0x50;
        iVar6 = iVar6 + 1;
        goto joined_r0x00df8be6;
      }
      iVar23 = iVar23 + 1;
      lVar8 = lVar8 + 8;
      lVar4 = (long)iVar13 * 0x50;
      iVar6 = iVar13;
    } while (iVar23 <= iVar18);
  }
  *(ulong *)(param_1 + 0x14) = CONCAT44(local_58[1],local_58[0]);
  *(ulong *)(param_1 + 0x1c) = CONCAT44(local_48[1],local_48[0]);
LAB_00df8d35:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_00df8e80:
  uVar9 = uVar9 + 1;
  goto LAB_00df8d90;
}


// rglScene_map::insert_body_aux(rglBody_part*)  Linux 0xe05d10

/* rglScene_map::insert_body_aux(rglBody_part*) */

void __thiscall rglScene_map::insert_body_aux(rglScene_map *this,rglBody_part *param_1)

{
  rglBody_part *prVar1;
  int iVar2;
  long lVar3;
  _List_node_base *p_Var4;
  long lVar5;
  int iVar6;
  ulong *puVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  vector<rglBody_part*,std::allocator<rglBody_part*>> *this_00;
  long in_FS_OFFSET;
  float fVar13;
  long local_78;
  int local_70;
  int local_6c;
  rglBody_part *local_60;
  int local_58 [4];
  int local_48 [2];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  if (iVar2 == 3) {
    local_78 = 0;
    local_6c = 0;
    if (0 < *(int *)(param_1 + 0x58)) {
      do {
        iVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 0x50) + local_78) + 0x10))();
        if (iVar2 == 3) {
          insert_body_aux(this,*(rglBody_part **)(*(long *)(param_1 + 0x50) + local_78));
        }
        else {
          prVar1 = *(rglBody_part **)(*(long *)(param_1 + 0x50) + local_78);
          lVar3 = (**(code **)(*(long *)prVar1 + 0x58))(prVar1);
          lVar9 = 0;
          do {
            fVar13 = (*(float *)(lVar3 + lVar9) - *(float *)(this + lVar9 + 0x10)) /
                     *(float *)(this + lVar9 + 0x20);
            if (fVar13 <= 0.0) {
              *(undefined4 *)((long)local_58 + lVar9) = 0;
            }
            else {
              iVar2 = *(int *)(this + lVar9 + 8) + -1;
              if (fVar13 < (float)iVar2) {
                iVar2 = (int)fVar13 + 1;
              }
              *(int *)((long)local_58 + lVar9) = iVar2;
            }
            lVar9 = lVar9 + 4;
          } while (lVar9 != 8);
          lVar3 = (**(code **)(*(long *)prVar1 + 0x60))(prVar1);
          lVar9 = 0;
          do {
            fVar13 = (*(float *)(lVar3 + lVar9) - *(float *)(this + lVar9 + 0x10)) /
                     *(float *)(this + lVar9 + 0x20);
            if (fVar13 <= 0.0) {
              *(undefined4 *)((long)local_48 + lVar9) = 0;
            }
            else {
              iVar2 = *(int *)(this + lVar9 + 8) + -1;
              if (fVar13 < (float)iVar2) {
                iVar2 = (int)fVar13 + 1;
              }
              *(int *)((long)local_48 + lVar9) = iVar2;
            }
            lVar9 = lVar9 + 4;
          } while (lVar9 != 8);
          lVar3 = (long)local_58[0] << 3;
          local_70 = local_58[0];
          if (local_58[0] <= local_48[0]) {
            do {
              local_70 = local_70 + 1;
              if (local_58[1] <= local_48[1]) {
                lVar9 = (long)local_58[1] * 0x50;
                iVar2 = local_58[1];
                do {
                  iVar2 = iVar2 + 1;
                  uVar10 = 0;
                  this_00 = (vector<rglBody_part*,std::allocator<rglBody_part*>> *)
                            (lVar9 + *(long *)(*(long *)(this + 0x28) + lVar3));
                  puVar7 = *(ulong **)(this_00 + 8);
                  lVar5 = *(long *)this_00;
                  uVar12 = (long)puVar7 - lVar5 >> 3;
                  while( true ) {
                    iVar8 = (int)uVar10;
                    local_60 = prVar1;
                    if (uVar12 == uVar10) break;
                    if (prVar1 < *(rglBody_part **)(lVar5 + uVar10 * 8)) {
                      uVar10 = uVar12 + 1;
                      if (uVar12 < uVar10) {
                        std::vector<rglBody_part*,std::allocator<rglBody_part*>>::_M_default_append
                                  (this_00,1);
                        puVar7 = *(ulong **)(this_00 + 8);
                        lVar5 = *(long *)this_00;
                      }
                      else if (uVar10 < uVar12) {
                        puVar7 = (ulong *)(lVar5 + uVar10 * 8);
                        *(ulong **)(this_00 + 8) = puVar7;
                      }
                      iVar6 = (int)((long)puVar7 - lVar5 >> 3) + -1;
                      if (iVar8 < iVar6) {
                        lVar11 = (long)iVar6 << 3;
                        do {
                          iVar6 = iVar6 + -1;
                          *(undefined8 *)(lVar5 + lVar11) = *(undefined8 *)(lVar5 + -8 + lVar11);
                          lVar11 = lVar11 + -8;
                          lVar5 = *(long *)this_00;
                        } while (iVar8 < iVar6);
                      }
                      *(rglBody_part **)(lVar5 + (long)iVar8 * 8) = local_60;
                      goto LAB_00e05ea0;
                    }
                    uVar10 = uVar10 + 1;
                  }
                  if (*(ulong **)(this_00 + 0x10) == puVar7) {
                    std::vector<rglBody_part*,std::allocator<rglBody_part*>>::
                    _M_emplace_back_aux<rglBody_part*const&>(this_00,&local_60);
                  }
                  else {
                    lVar5 = 0;
                    if (puVar7 != (ulong *)0x0) {
                      *puVar7 = (ulong)prVar1;
                      lVar5 = *(long *)(this_00 + 8);
                    }
                    *(long *)(this_00 + 8) = lVar5 + 8;
                  }
LAB_00e05ea0:
                  lVar9 = lVar9 + 0x50;
                  p_Var4 = ::operator_new(0x18);
                  *(undefined8 *)p_Var4 = 0;
                  *(undefined8 *)(p_Var4 + 8) = 0;
                  *(rglBody_part **)(p_Var4 + 0x10) = local_60;
                  std::__detail::_List_node_base::_M_hook(p_Var4);
                  *(long *)(this_00 + 0x28) = *(long *)(this_00 + 0x28) + 1;
                } while (iVar2 <= local_48[1]);
              }
              lVar3 = lVar3 + 8;
            } while (local_70 <= local_48[0]);
          }
          *(ulong *)(prVar1 + 0x14) = CONCAT44(local_58[1],local_58[0]);
          *(ulong *)(prVar1 + 0x1c) = CONCAT44(local_48[1],local_48[0]);
        }
        local_6c = local_6c + 1;
        local_78 = local_78 + 8;
      } while (local_6c < *(int *)(param_1 + 0x58));
    }
  }
  else {
    iVar2 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
    if (iVar2 != 4) {
      insert_body_part(this,param_1);
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// rglScene_map::insert_body_part(rglBody_part*)  Linux 0xe05a50

/* rglScene_map::insert_body_part(rglBody_part*) */

void __thiscall rglScene_map::insert_body_part(rglScene_map *this,rglBody_part *param_1)

{
  long lVar1;
  _List_node_base *p_Var2;
  long lVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  vector<rglBody_part*,std::allocator<rglBody_part*>> *this_00;
  long in_FS_OFFSET;
  float fVar12;
  int local_6c;
  rglBody_part *local_60;
  int local_58 [4];
  int local_48 [2];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar1 = (**(code **)(*(long *)param_1 + 0x58))(param_1);
  lVar5 = 0;
  do {
    fVar12 = (*(float *)(lVar1 + lVar5) - *(float *)(this + lVar5 + 0x10)) /
             *(float *)(this + lVar5 + 0x20);
    if (fVar12 <= 0.0) {
      *(undefined4 *)((long)local_58 + lVar5) = 0;
    }
    else {
      iVar7 = *(int *)(this + lVar5 + 8) + -1;
      if (fVar12 < (float)iVar7) {
        iVar7 = (int)fVar12 + 1;
      }
      *(int *)((long)local_58 + lVar5) = iVar7;
    }
    lVar5 = lVar5 + 4;
  } while (lVar5 != 8);
  lVar1 = (**(code **)(*(long *)param_1 + 0x60))(param_1);
  lVar5 = 0;
  do {
    fVar12 = (*(float *)(lVar1 + lVar5) - *(float *)(this + lVar5 + 0x10)) /
             *(float *)(this + lVar5 + 0x20);
    if (fVar12 <= 0.0) {
      *(undefined4 *)((long)local_48 + lVar5) = 0;
    }
    else {
      iVar7 = *(int *)(this + lVar5 + 8) + -1;
      if (fVar12 < (float)iVar7) {
        iVar7 = (int)fVar12 + 1;
      }
      *(int *)((long)local_48 + lVar5) = iVar7;
    }
    lVar5 = lVar5 + 4;
  } while (lVar5 != 8);
  lVar1 = (long)local_58[0] << 3;
  local_6c = local_58[0];
  if (local_58[0] <= local_48[0]) {
    do {
      local_6c = local_6c + 1;
      if (local_58[1] <= local_48[1]) {
        lVar5 = (long)local_58[1] * 0x50;
        iVar7 = local_58[1];
        do {
          iVar7 = iVar7 + 1;
          uVar9 = 0;
          this_00 = (vector<rglBody_part*,std::allocator<rglBody_part*>> *)
                    (lVar5 + *(long *)(*(long *)(this + 0x28) + lVar1));
          puVar6 = *(undefined8 **)(this_00 + 8);
          lVar3 = *(long *)this_00;
          uVar11 = (long)puVar6 - lVar3 >> 3;
          while( true ) {
            iVar8 = (int)uVar9;
            local_60 = param_1;
            if (uVar11 == uVar9) break;
            if (param_1 < *(rglBody_part **)(lVar3 + uVar9 * 8)) {
              uVar9 = uVar11 + 1;
              if (uVar11 < uVar9) {
                std::vector<rglBody_part*,std::allocator<rglBody_part*>>::_M_default_append
                          (this_00,1);
                puVar6 = *(undefined8 **)(this_00 + 8);
                lVar3 = *(long *)this_00;
              }
              else if (uVar9 < uVar11) {
                puVar6 = (undefined8 *)(lVar3 + uVar9 * 8);
                *(undefined8 **)(this_00 + 8) = puVar6;
              }
              iVar4 = (int)((long)puVar6 - lVar3 >> 3) + -1;
              if (iVar8 < iVar4) {
                lVar10 = (long)iVar4 << 3;
                do {
                  iVar4 = iVar4 + -1;
                  *(undefined8 *)(lVar3 + lVar10) = *(undefined8 *)(lVar3 + -8 + lVar10);
                  lVar10 = lVar10 + -8;
                  lVar3 = *(long *)this_00;
                } while (iVar8 < iVar4);
              }
              *(rglBody_part **)(lVar3 + (long)iVar8 * 8) = local_60;
              goto LAB_00e05b80;
            }
            uVar9 = uVar9 + 1;
          }
          if (*(undefined8 **)(this_00 + 0x10) == puVar6) {
            std::vector<rglBody_part*,std::allocator<rglBody_part*>>::
            _M_emplace_back_aux<rglBody_part*const&>(this_00,&local_60);
          }
          else {
            lVar3 = 0;
            if (puVar6 != (undefined8 *)0x0) {
              *puVar6 = param_1;
              lVar3 = *(long *)(this_00 + 8);
            }
            *(long *)(this_00 + 8) = lVar3 + 8;
          }
LAB_00e05b80:
          lVar5 = lVar5 + 0x50;
          p_Var2 = ::operator_new(0x18);
          *(undefined8 *)p_Var2 = 0;
          *(undefined8 *)(p_Var2 + 8) = 0;
          *(rglBody_part **)(p_Var2 + 0x10) = local_60;
          std::__detail::_List_node_base::_M_hook(p_Var2);
          *(long *)(this_00 + 0x28) = *(long *)(this_00 + 0x28) + 1;
        } while (iVar7 <= local_48[1]);
      }
      lVar1 = lVar1 + 8;
    } while (local_6c <= local_48[0]);
  }
  *(ulong *)(param_1 + 0x14) = CONCAT44(local_58[1],local_58[0]);
  *(ulong *)(param_1 + 0x1c) = CONCAT44(local_48[1],local_48[0]);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


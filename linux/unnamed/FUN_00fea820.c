// FUN_00fea820  Linux 0xfea820

undefined4 FUN_00fea820(int *param_1,rglString *param_2,undefined8 *param_3,long param_4)

{
  int *piVar1;
  rglMeta_mesh *this;
  undefined4 uVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long in_FS_OFFSET;
  int local_4c;
  rglMeta_mesh *local_48;
  long local_40;
  
  uVar2 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar3 = *(long *)(param_4 + (long)*param_1 * 8);
  if ((lVar3 != 0) &&
     (uVar2 = rglString::same_as((rglString *)(lVar3 + 0x110),param_2), (char)uVar2 == '\0')) {
    piVar1 = (int *)*param_3;
    puVar4 = (undefined8 *)(param_4 + (long)*param_1 * 8);
    this = (rglMeta_mesh *)*puVar4;
    local_48 = this;
    if (this != (rglMeta_mesh *)0x0) {
      lVar3 = std::
              __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                        (*(undefined8 *)(piVar1 + 0x16),*(undefined8 *)(piVar1 + 0x18),&local_48);
      if (lVar3 == *(long *)(piVar1 + 0x18)) {
        if (0 < *piVar1) {
          lVar3 = *(long *)(piVar1 + 2);
          lVar6 = 0;
          local_4c = 0;
          do {
            lVar5 = std::
                    __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                              (*(undefined8 *)(lVar3 + lVar6 + 0x208),
                               *(undefined8 *)(lVar3 + lVar6 + 0x210),&local_48);
            lVar3 = *(long *)(piVar1 + 2);
            if (lVar5 != *(long *)(lVar3 + lVar6 + 0x210)) {
              std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                        ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                         (lVar3 + lVar6 + 0x208),lVar5);
              break;
            }
            local_4c = local_4c + 1;
            lVar6 = lVar6 + 0x248;
          } while (local_4c < *piVar1);
        }
      }
      else {
        std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                  ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(piVar1 + 0x16),lVar3);
      }
      rglMeta_mesh::~rglMeta_mesh(this);
      operator_delete(this);
      puVar4 = (undefined8 *)(param_4 + (long)*param_1 * 8);
    }
    *puVar4 = 0;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}


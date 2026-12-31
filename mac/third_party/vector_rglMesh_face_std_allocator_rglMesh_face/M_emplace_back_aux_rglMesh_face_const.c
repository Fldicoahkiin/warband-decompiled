// void std::vector<rglMesh_face, std::allocator<rglMesh_face>>::_M_emplace_back_aux<rglMesh_face const&>(rglMesh_face const&)  macOS 0x100933c2a

void FUN_100933c2a(long *param_1,undefined4 *param_2)

{
  ulong uVar1;
  long lVar2;
  size_t sVar3;
  ulong uVar4;
  long lVar5;
  void *pvVar6;
  void *local_58;
  void *local_50;
  undefined4 *puStack_48;
  long local_40;
  
  uVar4 = 0x2aaaaaaaaaaaaaaa;
  lVar2 = (param_1[1] - *param_1 >> 1) * -0x5555555555555555;
  uVar1 = lVar2 + 1;
  if (0x2aaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar5 = param_1[2] - *param_1 >> 1;
  if (((ulong)(lVar5 * -0x5555555555555555) < 0x1555555555555555) &&
     (uVar4 = lVar5 * 0x5555555555555556, uVar4 < uVar1)) {
    uVar4 = uVar1;
  }
  FUN_1008d97f0(&local_58,uVar4,lVar2,param_1 + 2);
  *(undefined2 *)(puStack_48 + 1) = *(undefined2 *)(param_2 + 1);
  *puStack_48 = *param_2;
  puStack_48 = (undefined4 *)((long)puStack_48 + 6);
  local_58 = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  sVar3 = (long)pvVar6 - (long)local_58;
  lVar2 = SUB168(SEXT816((long)sVar3) * SEXT816(-0x2aaaaaaaaaaaaaab),8);
  local_50 = (void *)((lVar2 - (lVar2 >> 0x3f)) * 6 + (long)local_50);
  if (0 < (long)sVar3) {
    _memcpy(local_50,local_58,sVar3);
    local_58 = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
  }
  *param_1 = (long)local_50;
  param_1[1] = (long)puStack_48;
  lVar2 = param_1[2];
  param_1[2] = local_40;
  puStack_48 = pvVar6;
  if (pvVar6 != local_58) {
    puStack_48 = (undefined4 *)
                 ((long)pvVar6 + ~((ulong)((long)pvVar6 + (-6 - (long)local_58)) / 6) * 6);
  }
  if (local_58 != (void *)0x0) {
    local_50 = local_58;
    local_40 = lVar2;
    operator_delete(local_58);
  }
  return;
}


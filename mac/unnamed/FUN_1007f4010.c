// FUN_1007f4010  macOS 0x1007f4010

void FUN_1007f4010(pthread_mutex_t *param_1,int param_2)

{
  ushort uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  
  _pthread_mutex_lock(param_1);
  lVar2 = *(long *)param_1[1].__opaque;
  *(int *)(lVar2 + 0x24) = param_2;
  if ((param_2 == 0) && (lVar4 = 0, 0 < *(int *)(param_1[3].__opaque + 0x20))) {
    do {
      uVar1 = *(ushort *)(lVar2 + 0x2a + lVar4 * 2);
      uVar3 = (uint)uVar1;
      *(undefined2 *)(lVar2 + 0x2a + lVar4 * 2) = 0;
      if (uVar1 != 0) {
        do {
          thunk_FUN_1008162a0(*(undefined8 *)(param_1[3].__opaque + lVar4 * 8 + -8),1);
          uVar3 = uVar3 - 1;
        } while (0 < (int)uVar3);
      }
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < *(int *)(param_1[3].__opaque + 0x20));
  }
  _pthread_mutex_unlock(param_1);
  return;
}


// FUN_100905d84  macOS 0x100905d84

void FUN_100905d84(long param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  
  if (*(char *)(param_1 + 0xac) == '\0') {
    *(undefined8 *)(param_1 + 0xe0) = 0xffffffffffffffff;
    iVar1 = *(int *)(param_1 + 0xb4);
    iVar2 = *(int *)(param_1 + 0xcc);
    *(int *)(param_1 + 0xd0) = iVar2;
    if (iVar1 == 1) {
      puVar4 = *(undefined4 **)(param_1 + 0xd8);
      if (puVar4 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0xbc) = 1;
        puVar4 = operator_new__(4);
        *(undefined4 **)(param_1 + 0xd8) = puVar4;
        *puVar4 = 0xffffffff;
      }
      if ((iVar2 - 0x4bU < 6) && ((0x25U >> (iVar2 - 0x4bU & 0x1f) & 1) != 0)) {
        FUN_100905f6a(*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4),iVar2);
      }
      else {
        if (*(int *)(param_1 + 0xd4) != 0) {
          puVar4 = (undefined4 *)(param_1 + 0xe4);
        }
        FUN_100905f6a(*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4),iVar2,puVar4);
        (**(code **)PTR____glewGenRenderbuffers_100c10708)(1,param_1 + 0x108);
        puVar3 = PTR____glewBindRenderbuffer_100c10678;
        (**(code **)PTR____glewBindRenderbuffer_100c10678)(0x8d41,*(undefined4 *)(param_1 + 0x108));
        (**(code **)PTR____glewRenderbufferStorage_100c10748)
                  (0x8d41,0x81a6,*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4));
        (**(code **)puVar3)(0x8d41,0);
      }
      *(undefined1 *)(param_1 + 0xac) = 0;
      *(undefined4 *)(param_1 + 0x10c) = 0;
      if (*(int *)(param_1 + 0xd4) == 0) {
        FUN_100905f6a(*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4),0x15,
                      (undefined4 *)(param_1 + 0xe4));
      }
    }
    else {
      if (iVar1 == 3) {
        *(undefined4 *)(param_1 + 0xbc) = 1;
        *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0xc0);
        _pthread_self();
        return;
      }
      if (iVar1 != 2) {
        return;
      }
      (**(code **)PTR____glewGenRenderbuffers_100c10708)(1,param_1 + 0x108);
      puVar3 = PTR____glewBindRenderbuffer_100c10678;
      (**(code **)PTR____glewBindRenderbuffer_100c10678)(0x8d41,*(undefined4 *)(param_1 + 0x108));
      (**(code **)PTR____glewRenderbufferStorage_100c10748)
                (0x8d41,0x81a6,*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4));
      (**(code **)puVar3)(0x8d41,0);
    }
    *(undefined1 *)(param_1 + 0xac) = 1;
  }
  return;
}


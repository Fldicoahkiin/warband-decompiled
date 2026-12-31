// FUN_1008d5162  macOS 0x1008d5162

void FUN_1008d5162(long *param_1,id *param_2)

{
  char cVar1;
  char cVar2;
  long *plVar3;
  void *pvVar4;
  
  (**(code **)(*param_1 + 0x30))();
  plVar3 = (long *)std::locale::use_facet(param_2);
  param_1[0x10] = (long)plVar3;
  cVar1 = *(char *)((long)param_1 + 0x192);
  cVar2 = (**(code **)(*plVar3 + 0x38))(plVar3);
  *(char *)((long)param_1 + 0x192) = cVar2;
  if (cVar1 != cVar2) {
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    if (cVar2 == '\0') {
      if (((char)param_1[0x32] == '\0') && ((long *)param_1[8] != param_1 + 0xb)) {
        param_1[0xe] = param_1[0xc];
        param_1[0xd] = param_1[8];
        *(undefined1 *)((long)param_1 + 0x191) = 0;
        pvVar4 = operator_new__(param_1[0xc]);
        param_1[8] = (long)pvVar4;
        *(undefined1 *)(param_1 + 0x32) = 1;
      }
      else {
        param_1[0xe] = param_1[0xc];
        pvVar4 = operator_new__(param_1[0xc]);
        param_1[0xd] = (long)pvVar4;
        *(undefined1 *)((long)param_1 + 0x191) = 1;
      }
    }
    else {
      if (((char)param_1[0x32] != '\0') && ((void *)param_1[8] != (void *)0x0)) {
        operator_delete__((void *)param_1[8]);
      }
      *(undefined1 *)(param_1 + 0x32) = *(undefined1 *)((long)param_1 + 0x191);
      param_1[0xc] = param_1[0xe];
      param_1[8] = param_1[0xd];
      *(undefined1 *)((long)param_1 + 0x191) = 0;
      param_1[0xe] = 0;
      param_1[0xd] = 0;
    }
  }
  return;
}


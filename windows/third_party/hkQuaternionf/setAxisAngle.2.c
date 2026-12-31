// hkQuaternionf::setAxisAngle(hkVector4f const&, float)  Windows 0x6e1380

void FUN_006e1380(int param_1,int param_2,code *param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int local_178;
  int local_174;
  undefined1 auStack_170 [364];
  
  if (1 < param_2) {
    local_178 = param_2 + -1;
    do {
      local_174 = param_2 + -1;
      if (0 < local_174) {
        iVar3 = local_174;
        iVar4 = param_1;
        do {
          iVar1 = iVar4 + 0x160;
          cVar2 = (*param_3)(iVar1,iVar4);
          if (cVar2 != '\0') {
            FUN_006e0bd0(iVar1);
            FUN_006e0e70(iVar4);
            FUN_006e0e70(auStack_170);
          }
          iVar3 = iVar3 + -1;
          iVar4 = iVar1;
        } while (iVar3 != 0);
      }
      local_178 = local_178 + -1;
      param_2 = local_174;
    } while (local_178 != 0);
  }
  return;
}


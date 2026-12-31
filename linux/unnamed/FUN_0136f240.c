// FUN_0136f240  Linux 0x136f240

bool FUN_0136f240(long *param_1,undefined8 param_2,char param_3,hkStringBuf *param_4)

{
  Characters *pCVar1;
  bool bVar2;
  Characters *local_38 [3];
  
  local_38[0] = (Characters *)0x0;
  (**(code **)(*param_1 + 0x28))(param_1,local_38,param_2);
  pCVar1 = local_38[0];
  if (*(int *)(local_38[0] + 0xc) == 3) {
    if (param_3 != '\0') {
      hkXmlParser::Characters::canonicalize(local_38[0],"(),");
    }
    hkStringBuf::operator=(param_4,(char *)(*(ulong *)(pCVar1 + 0x10) & 0xfffffffffffffffe));
    bVar2 = (*(ulong *)(pCVar1 + 0x10) & 0xfffffffffffffffe) != 0;
    if (local_38[0] != (Characters *)0x0) {
      (**(code **)(*(long *)local_38[0] + 8))();
    }
  }
  else {
    if (*(int *)(local_38[0] + 0xc) == 2) {
      (**(code **)(*param_1 + 0x30))(param_1,local_38[0]);
    }
    bVar2 = true;
  }
  return bVar2;
}


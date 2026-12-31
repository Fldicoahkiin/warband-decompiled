// rglComposite_body::clear_flags(int const&, bool const&)  macOS 0x100aab66a

void FUN_100aab66a(long param_1,uint *param_2,char *param_3)

{
  long *plVar1;
  ulong in_RAX;
  long lVar2;
  undefined8 uStack_38;
  
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & ~*param_2;
  uStack_38 = in_RAX;
  if (0 < *(int *)(param_1 + 0x58)) {
    lVar2 = 0;
    do {
      plVar1 = *(long **)(*(long *)(param_1 + 0x50) + lVar2 * 8);
      uStack_38 = uStack_38 & 0xffffffffffffff;
      (**(code **)(*plVar1 + 0x90))(plVar1,param_2,(long)&uStack_38 + 7);
      lVar2 = lVar2 + 1;
    } while (lVar2 < *(int *)(param_1 + 0x58));
  }
  if (*param_3 != '\0') {
    FUN_100900b9c(param_1,param_2);
  }
  return;
}


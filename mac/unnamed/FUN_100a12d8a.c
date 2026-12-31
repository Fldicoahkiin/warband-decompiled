// FUN_100a12d8a  macOS 0x100a12d8a

undefined8 FUN_100a12d8a(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  
  plVar3 = (long *)*param_1;
  if ((long *)*param_1 == param_2) {
    *param_1 = *param_2;
    if (param_2 != (long *)0x0) {
      lVar1 = *(long *)(param_3 + 0x20);
      *param_2 = lVar1;
      *(long **)(param_3 + 0x20) = param_2;
      return CONCAT71((int7)((ulong)lVar1 >> 8),1);
    }
  }
  else {
    do {
      plVar2 = plVar3;
      if (plVar2 == (long *)0x0) {
        return 0;
      }
      plVar3 = (long *)*plVar2;
    } while ((long *)*plVar2 != param_2);
    *plVar2 = *param_2;
    if (param_2 != (long *)0x0) {
      lVar1 = *(long *)(param_3 + 0x20);
      *param_2 = lVar1;
      *(long **)(param_3 + 0x20) = param_2;
      return CONCAT71((int7)((ulong)lVar1 >> 8),1);
    }
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("delete_item","/Users/admin/Develop/MBExp/Program/src/../../rgl/rglPool.h",0x5c,
                "item");
}


// rglIni_file::get_float_value_with_key(rglString const&)  macOS 0x100933d9a

float FUN_100933d9a(long param_1,undefined8 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  float fVar8;
  double dVar9;
  
  iVar1 = *(int *)(param_1 + 0x130000);
  plVar7 = (long *)(param_1 + -0x90);
  lVar4 = 0;
  do {
    if (iVar1 <= lVar4) {
      return 0.0;
    }
    cVar2 = FUN_100ab18fe(0,plVar7 + 0x12,param_2);
    lVar5 = lVar4 + 1;
    plVar7 = plVar7 + 0x26;
    iVar3 = (int)lVar4;
    lVar4 = lVar5;
  } while ((iVar3 == -1) || (cVar2 == '\0'));
  fVar8 = 0.0;
  if (-1 < (int)lVar5 + -1) {
    plVar6 = (long *)*plVar7;
    if ((long *)*plVar7 == (long *)0x0) {
      plVar6 = plVar7;
    }
    dVar9 = _atof((char *)plVar6);
    fVar8 = (float)dVar9;
  }
  return fVar8;
}


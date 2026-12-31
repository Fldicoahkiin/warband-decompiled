// rglOpenGL_effect::load_techniques_xml(rglOpenGL_effect_type)  macOS 0x100a52294

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a52294(int *param_1,int param_2)

{
  undefined8 *puVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  FILE *pFVar5;
  undefined8 uVar6;
  size_t sVar7;
  void *pvVar8;
  char *pcVar9;
  char ****ppppcVar10;
  ulong uVar11;
  long *plVar12;
  undefined1 local_578 [112];
  int *local_508;
  int *local_500;
  long local_4f8;
  int *local_4f0;
  void *local_4e8;
  void *local_4e0;
  undefined8 local_4d8;
  size_t sStack_4d0;
  void *local_4c8;
  char *local_4c0;
  undefined8 local_4b8;
  size_t sStack_4b0;
  void *local_4a8;
  undefined4 local_494;
  undefined8 *local_490;
  undefined8 local_488;
  size_t sStack_480;
  void *local_478;
  undefined1 local_470 [4];
  undefined4 local_46c;
  char local_468 [4];
  undefined2 auStack_464 [2];
  undefined8 uStack_460;
  undefined4 auStack_458 [60];
  undefined8 local_368;
  undefined1 *local_360;
  undefined4 auStack_358 [2];
  undefined1 local_350 [232];
  undefined1 local_268 [8];
  undefined1 *local_260;
  undefined1 local_250 [128];
  undefined4 local_1d0 [2];
  char ****local_1c8;
  undefined8 local_1c0;
  undefined1 local_1b8 [128];
  char local_138 [8];
  undefined8 auStack_130 [2];
  undefined8 auStack_120 [29];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (param_2 != 3) {
    *param_1 = param_2;
  }
  lVar4 = 0x70;
  do {
    *(undefined4 *)((long)param_1 + lVar4 + -0x20) = 0xfffffffe;
    *(undefined8 *)((long)param_1 + lVar4 + -0x10) = 0;
    *(undefined8 *)((long)param_1 + lVar4) = 0;
    lVar4 = lVar4 + 0x28;
  } while (lVar4 != 0x2c8);
  FUN_100a24780(local_578);
  switch(param_2) {
  case 0:
    _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
    _DAT_10145cb28 = 0x2f;
    _strcpy(local_138,&DAT_10145cb20);
    sVar7 = _strlen(local_138);
    *(undefined8 *)((long)auStack_130 + sVar7 + 8) = 0x6c6d782e73657571;
    *(undefined8 *)((long)auStack_130 + sVar7) = 0x696e686365742f73;
    builtin_strncpy(local_138 + sVar7,"GLShader",8);
    *(undefined1 *)((long)auStack_120 + sVar7) = 0;
    FUN_100a24836(&local_368,local_138);
    FUN_100a249ca(local_578,&local_368);
    break;
  case 1:
    _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
    _DAT_10145cb28 = 0x2f;
    _strcpy(local_138,&DAT_10145cb20);
    sVar7 = _strlen(local_138);
    *(undefined8 *)((long)auStack_120 + sVar7) = 0x6c6d782e736575;
    *(undefined8 *)((long)auStack_130 + sVar7 + 8) = 0x71696e686365745f;
    *(undefined8 *)((long)auStack_130 + sVar7) = 0x7a796c7261652f73;
    builtin_strncpy(local_138 + sVar7,"GLShader",8);
    FUN_100a24836(&local_368,local_138);
    FUN_100a249ca(local_578,&local_368);
    break;
  case 2:
    _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
    _DAT_10145cb28 = 0x2f;
    _strcpy(local_138,&DAT_10145cb20);
    sVar7 = _strlen(local_138);
    *(undefined8 *)((long)auStack_120 + sVar7) = 0x6c6d782e736575;
    *(undefined8 *)((long)auStack_130 + sVar7 + 8) = 0x71696e686365745f;
    *(undefined8 *)((long)auStack_130 + sVar7) = 0x786674736f702f73;
    builtin_strncpy(local_138 + sVar7,"GLShader",8);
    FUN_100a24836(&local_368,local_138);
    FUN_100a249ca(local_578,&local_368);
    break;
  case 3:
    _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
    _DAT_10145cb28 = 0x2f;
    _strcpy(local_138,&DAT_10145cb20);
    pcVar9 = (char *)&DAT_10384c038;
    if (DAT_10384c038 != (char *)0x0) {
      pcVar9 = DAT_10384c038;
    }
    _strcpy(local_138,pcVar9);
    sVar7 = _strlen(local_138);
    *(undefined8 *)((long)auStack_130 + sVar7 + 8) = 0x6c6d782e73657571;
    *(undefined8 *)((long)auStack_130 + sVar7) = 0x696e686365742f73;
    builtin_strncpy(local_138 + sVar7,"GLShader",8);
    *(undefined1 *)((long)auStack_120 + sVar7) = 0;
    pFVar5 = (FILE *)FUN_100923954(local_138,"r");
    if (pFVar5 == (FILE *)0x0) goto LAB_100a52fa4;
    _fclose(pFVar5);
    FUN_100a24836(&local_368,local_138);
    FUN_100a249ca(local_578,&local_368);
    break;
  default:
    goto switchD_100a52310_default;
  }
  FUN_1008f14d2(&local_368);
switchD_100a52310_default:
  cVar2 = FUN_100a24a1c(local_578);
  if (cVar2 == '\0') {
    if (param_2 != 3) {
      FUN_100a670f3("Could not load technique xml file: %s",local_138);
    }
  }
  else {
    FUN_100a24e12(&local_368,local_578);
    plVar12 = local_368;
    if ((local_368 == (long *)0x0) ||
       (lVar4 = (**(code **)(*local_368 + 0x58))(local_368), lVar4 == 0)) {
      uVar6 = 0;
    }
    else {
      uVar6 = (**(code **)(*plVar12 + 0x58))(plVar12);
    }
    FUN_100a24dca(&local_368,uVar6,"techniques");
    if ((((local_368 != (long *)0x0) && (plVar12 = (long *)local_368[5], plVar12 != (long *)0x0)) &&
        (lVar4 = (**(code **)(*plVar12 + 0x58))(plVar12), lVar4 != 0)) &&
       (lVar4 = (**(code **)(*plVar12 + 0x58))(plVar12), lVar4 != 0)) {
      local_508 = param_1 + 2;
      local_500 = param_1 + 8;
      local_4f0 = param_1 + 0xe;
      do {
        local_4f8 = lVar4;
        local_4c0 = (char *)FUN_100a24612(lVar4,"name");
        local_1c8 = (char ****)local_1b8;
        local_1c0 = 0x80;
        local_1b8[0] = 0;
        local_1d0[0] = 0;
        if (DAT_1038396f0 == '\x01') {
          FUN_100ab1754(local_268,&DAT_103839528);
          FUN_1008effd4(&local_368,local_268);
          FUN_100ab1816(local_1d0,&local_368);
          if (local_360 != local_350) {
            _free(local_360);
          }
          if (local_260 != local_250) {
            _free(local_260);
          }
          FUN_100ab16ee(&local_368,"/");
          FUN_100ab192e(local_1d0,&local_368);
          if (local_360 != local_350) {
            _free(local_360);
          }
        }
        else {
          _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
          _DAT_10145cb28 = 0x2f;
          FUN_100ab186c(local_1d0,&DAT_10145cb20);
          FUN_100ab16ee(&local_368,"Modules/");
          FUN_100ab192e(local_1d0,&local_368);
          if (local_360 != local_350) {
            _free(local_360);
          }
          FUN_100ab192e(local_1d0,&DAT_103839528);
          FUN_100ab16ee(&local_368,"/");
          FUN_100ab192e(local_1d0,&local_368);
          if (local_360 != local_350) {
            _free(local_360);
          }
        }
        _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
        _DAT_10145cb28 = 0x2f;
        _strcpy((char *)&local_368,&DAT_10145cb20);
        if (param_2 == 3) {
          ppppcVar10 = local_1c8;
          if (local_1c8 == (char ****)0x0) {
            ppppcVar10 = (char ****)&local_1c8;
          }
          _strcpy((char *)&local_368,(char *)ppppcVar10);
        }
        sVar7 = _strlen((char *)&local_368);
        *(undefined8 *)((long)auStack_358 + (sVar7 - 8)) = 0x7a696d6974704f73;
        *(undefined8 *)((long)auStack_458 + sVar7 + 0xf0) = 0x7265646168534c47;
        *(undefined4 *)((long)auStack_358 + sVar7) = 0x2f6465;
        sVar7 = _strlen((char *)&local_368);
        *(undefined4 *)((long)auStack_458 + sVar7 + 0xf0) = 0x5f7376;
        _strcat((char *)&local_368,local_4c0);
        sVar7 = _strlen((char *)&local_368);
        *(undefined2 *)((long)auStack_458 + sVar7 + 0xf4) = 0x6c;
        *(undefined4 *)((long)auStack_458 + sVar7 + 0xf0) = 0x736c672e;
        _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
        _DAT_10145cb28 = 0x2f;
        _strcpy(local_468,&DAT_10145cb20);
        if (param_2 == 3) {
          ppppcVar10 = local_1c8;
          if (local_1c8 == (char ****)0x0) {
            ppppcVar10 = (char ****)&local_1c8;
          }
          _strcpy(local_468,(char *)ppppcVar10);
        }
        sVar7 = _strlen(local_468);
        *(undefined8 *)((long)auStack_464 + sVar7 + 4) = 0x7a696d6974704f73;
        builtin_strncpy(local_468 + sVar7,"GLShader",8);
        *(undefined4 *)((long)auStack_458 + sVar7) = 0x2f6465;
        sVar7 = _strlen(local_468);
        builtin_strncpy(local_468 + sVar7,"fs_",4);
        _strcat(local_468,local_4c0);
        sVar7 = _strlen(local_468);
        *(undefined2 *)((long)auStack_464 + sVar7) = 0x6c;
        builtin_strncpy(local_468 + sVar7,".gls",4);
        uVar3 = (**(code **)PTR____glewCreateShader_100c106a8)(0x8b31);
        local_4e8 = (void *)FUN_100a53186(&local_368);
        (**(code **)PTR____glewShaderSource_100c10750)(uVar3,1,&local_4e8,0);
        (**(code **)PTR____glewCompileShader_100c10690)(uVar3);
        FUN_100a534b6(&local_368,uVar3);
        local_4d8 = 0;
        sStack_4d0 = 0;
        local_4c8 = (void *)0x0;
        sVar7 = _strlen((char *)&local_368);
        if (0xffffffffffffffef < sVar7) {
                    /* WARNING: Subroutine does not return */
          std::__basic_string_common<true>::__throw_length_error();
        }
        local_46c = uVar3;
        if (sVar7 < 0x17) {
          local_4d8 = CONCAT71(local_4d8._1_7_,(char)sVar7 * '\x02');
          pvVar8 = (void *)((long)&local_4d8 + 1);
          if (sVar7 != 0) goto LAB_100a52ad4;
        }
        else {
          uVar11 = sVar7 + 0x10 & 0xfffffffffffffff0;
          pvVar8 = operator_new(uVar11);
          local_4d8 = uVar11 | 1;
          sStack_4d0 = sVar7;
          local_4c8 = pvVar8;
LAB_100a52ad4:
          _memcpy(pvVar8,&local_368,sVar7);
        }
        *(undefined1 *)((long)pvVar8 + sVar7) = 0;
        local_4b8 = &local_4d8;
        lVar4 = FUN_1008f421e(local_508,local_4b8,&DAT_100b4f9e4,&local_4b8,&local_488);
        *(undefined4 *)(lVar4 + 0x38) = local_46c;
        uVar3 = (**(code **)PTR____glewCreateShader_100c106a8)(0x8b30);
        local_4e0 = (void *)FUN_100a53186(local_468);
        (**(code **)PTR____glewShaderSource_100c10750)(uVar3,1,&local_4e0,0);
        (**(code **)PTR____glewCompileShader_100c10690)(uVar3);
        FUN_100a534b6(local_468,uVar3);
        local_4b8 = (undefined8 *)0x0;
        sStack_4b0 = 0;
        local_4a8 = (void *)0x0;
        sVar7 = _strlen(local_468);
        if (0xffffffffffffffef < sVar7) {
                    /* WARNING: Subroutine does not return */
          std::__basic_string_common<true>::__throw_length_error();
        }
        local_494 = uVar3;
        if (sVar7 < 0x17) {
          local_4b8 = (undefined8 *)CONCAT71(local_4b8._1_7_,(char)sVar7 * '\x02');
          pvVar8 = (void *)((long)&local_4b8 + 1);
          if (sVar7 != 0) goto LAB_100a52bf3;
        }
        else {
          uVar11 = sVar7 + 0x10 & 0xfffffffffffffff0;
          pvVar8 = operator_new(uVar11);
          local_4b8 = (undefined8 *)(uVar11 | 1);
          sStack_4b0 = sVar7;
          local_4a8 = pvVar8;
LAB_100a52bf3:
          _memcpy(pvVar8,local_468,sVar7);
        }
        *(undefined1 *)((long)pvVar8 + sVar7) = 0;
        local_488 = &local_4b8;
        lVar4 = FUN_1008f421e(local_500,local_488,&DAT_100b4f9e4,&local_488,&local_490);
        *(undefined4 *)(lVar4 + 0x38) = local_494;
        uVar3 = (**(code **)PTR____glewCreateProgram_100c106a0)();
        (**(code **)PTR____glewAttachShader_100c10658)(uVar3,local_46c);
        (**(code **)PTR____glewAttachShader_100c10658)(uVar3,local_494);
        (**(code **)PTR____glewBindAttribLocation_100c10660)(uVar3,0,"inPosition");
        (**(code **)PTR____glewBindAttribLocation_100c10660)(uVar3,1,"inNormal");
        (**(code **)PTR____glewBindAttribLocation_100c10660)(uVar3,2,"inColor0");
        (**(code **)PTR____glewBindAttribLocation_100c10660)(uVar3,3,"inColor1");
        (**(code **)PTR____glewBindAttribLocation_100c10660)(uVar3,4,"inTexCoord");
        (**(code **)PTR____glewBindAttribLocation_100c10660)(uVar3,5,"inTangent");
        (**(code **)PTR____glewBindAttribLocation_100c10660)(uVar3,6,"inBinormal");
        (**(code **)PTR____glewBindAttribLocation_100c10660)(uVar3,7,"inBlendWeight");
        (**(code **)PTR____glewBindAttribLocation_100c10660)(uVar3,8,"inBlendIndices");
        (**(code **)PTR____glewLinkProgram_100c10740)(uVar3);
        (**(code **)PTR____glewGetProgramiv_100c10720)(uVar3,0x8b82,&local_488);
        local_46c = uVar3;
        if ((int)local_488 == 0) {
          local_490 = (undefined8 *)((ulong)local_490 & 0xffffffff00000000);
          (**(code **)PTR____glewGetProgramiv_100c10720)(uVar3,0x8b84,&local_490);
          puVar1 = local_490;
          if (1 < (long)(int)local_490) {
            pvVar8 = operator_new__((long)(int)local_490);
            (**(code **)PTR____glewGetProgramInfoLog_100c10718)
                      (local_46c,(ulong)puVar1 & 0xffffffff,0,pvVar8);
            FUN_100a66fbe("Shader linking error on VS:%s and FS:%s \n%s\n",&local_368,local_468,
                          pvVar8);
            operator_delete(pvVar8);
          }
          FUN_100905550(local_46c);
        }
        local_488 = (undefined8 *)0x0;
        sStack_480 = 0;
        local_478 = (void *)0x0;
        sVar7 = _strlen(local_4c0);
        if (0xffffffffffffffef < sVar7) {
                    /* WARNING: Subroutine does not return */
          std::__basic_string_common<true>::__throw_length_error();
        }
        if (sVar7 < 0x17) {
          local_488 = (undefined8 *)CONCAT71(local_488._1_7_,(char)sVar7 * '\x02');
          pvVar8 = (void *)((long)&local_488 + 1);
          uVar3 = local_46c;
          if (sVar7 != 0) goto LAB_100a52e93;
        }
        else {
          uVar11 = sVar7 + 0x10 & 0xfffffffffffffff0;
          pvVar8 = operator_new(uVar11);
          local_488 = (undefined8 *)(uVar11 | 1);
          sStack_480 = sVar7;
          local_478 = pvVar8;
LAB_100a52e93:
          uVar3 = local_46c;
          _memcpy(pvVar8,local_4c0,sVar7);
        }
        *(undefined1 *)((long)pvVar8 + sVar7) = 0;
        local_490 = &local_488;
        lVar4 = FUN_1008f421e(local_4f0,local_490,&DAT_100b4f9e4,&local_490,local_470);
        *(undefined4 *)(lVar4 + 0x38) = uVar3;
        if (local_4e8 != (void *)0x0) {
          operator_delete(local_4e8);
        }
        if (local_4e0 != (void *)0x0) {
          operator_delete(local_4e0);
        }
        if (((ulong)local_488 & 1) != 0) {
          operator_delete(local_478);
        }
        if (((ulong)local_4b8 & 1) != 0) {
          operator_delete(local_4a8);
        }
        if ((local_4d8 & 1) != 0) {
          operator_delete(local_4c8);
        }
        if (local_1c8 != (char ****)local_1b8) {
          _free(local_1c8);
        }
        plVar12 = *(long **)(local_4f8 + 0x48);
        while( true ) {
          if (plVar12 == (long *)0x0) goto LAB_100a52f9a;
          lVar4 = (**(code **)(*plVar12 + 0x28))(plVar12);
          if (lVar4 != 0) break;
          plVar12 = (long *)plVar12[9];
        }
        lVar4 = (**(code **)(*plVar12 + 0x28))(plVar12);
      } while (lVar4 != 0);
    }
LAB_100a52f9a:
    param_1[0xc5] = 0;
  }
LAB_100a52fa4:
  FUN_1008f14d2(local_578);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


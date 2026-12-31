// rglRenderer::update_postFX_nodes(rglRender_context*, bool)  Windows 0x42fc00

void __thiscall FUN_0042fc00(int param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x14) >> 2 != 0) {
    FUN_0041b100(&param_2,*(int *)(param_2 + 0x14),*(int *)(param_2 + 0x18));
  }
  *(undefined4 *)(param_1 + 0x18b410) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18b40c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18b408) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18b418) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18b414) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18b95c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18b41c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18b950) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18b94c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18b948) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18b958) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18b954) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18b960) = 0;
  if (DAT_008b8043 != '\0') {
    uVar1 = FUN_00439000(param_1 + 0x18af9c);
    *(undefined4 *)(param_1 + 0x18b404) = uVar1;
    *(undefined4 *)(param_1 + 0x18b04c) = 0xffffffff;
    if (*(int *)(param_1 + 0x18b054) < 5) {
      *(undefined4 *)(param_1 + 0x18b054) = 5;
    }
    if (DAT_00861a0c != 0) {
      uVar1 = FUN_00439000(param_1 + 0x18b4dc);
      *(undefined4 *)(param_1 + 0x18b948) = uVar1;
      *(undefined4 *)(param_1 + 0x18b57c) = *(undefined4 *)(param_1 + 0x18b404);
      if (*(int *)(param_1 + 0x18b594) < 1) {
        *(undefined4 *)(param_1 + 0x18b594) = 1;
      }
      uVar1 = FUN_00439000(param_1 + 0x18b598);
      *(undefined4 *)(param_1 + 0x18b94c) = uVar1;
      *(undefined4 *)(param_1 + 0x18b638) = *(undefined4 *)(param_1 + 0x18b948);
      if (*(int *)(param_1 + 0x18b650) < 1) {
        *(undefined4 *)(param_1 + 0x18b650) = 1;
      }
      uVar1 = FUN_00439000(param_1 + 0x18b654);
      *(undefined4 *)(param_1 + 0x18b950) = uVar1;
      *(undefined4 *)(param_1 + 0x18b6f4) = *(undefined4 *)(param_1 + 0x18b94c);
      if (*(int *)(param_1 + 0x18b70c) < 1) {
        *(undefined4 *)(param_1 + 0x18b70c) = 1;
      }
      uVar1 = FUN_00439000(param_1 + 0x18b710);
      *(undefined4 *)(param_1 + 0x18b954) = uVar1;
      uVar1 = FUN_00439000(param_1 + 0x18b7cc);
      *(undefined4 *)(param_1 + 0x18b958) = uVar1;
      *(undefined4 *)(param_1 + 0x18b7b0) = *(undefined4 *)(param_1 + 0x18b950);
      if (*(int *)(param_1 + 0x18b7c8) < 1) {
        *(undefined4 *)(param_1 + 0x18b7c8) = 1;
      }
      *(undefined4 *)(param_1 + 0x18b7c0) = *(undefined4 *)(param_1 + 0x18b958);
      if (*(int *)(param_1 + 0x18b7c8) < 5) {
        *(undefined4 *)(param_1 + 0x18b7c8) = 5;
      }
      *(undefined4 *)(param_1 + 0x18b86c) = *(undefined4 *)(param_1 + 0x18b950);
      if (*(int *)(param_1 + 0x18b884) < 1) {
        *(undefined4 *)(param_1 + 0x18b884) = 1;
      }
      *(undefined4 *)(param_1 + 0x18b87c) = *(undefined4 *)(param_1 + 0x18b954);
      if (*(int *)(param_1 + 0x18b884) < 5) {
        *(undefined4 *)(param_1 + 0x18b884) = 5;
      }
    }
    uVar1 = FUN_00439000(param_1 + 0x18b058);
    *(undefined4 *)(param_1 + 0x18b408) = uVar1;
    *(undefined4 *)(param_1 + 0x18b0f8) = *(undefined4 *)(param_1 + 0x18b404);
    if (*(int *)(param_1 + 0x18b110) < 1) {
      *(undefined4 *)(param_1 + 0x18b110) = 1;
    }
    if (DAT_00861a0c == 0) {
      uVar1 = 0xfffffffe;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x18b954 + *(int *)(param_1 + 0x18b960) * 4);
    }
    *(undefined4 *)(param_1 + 0x18b108) = uVar1;
    if (*(int *)(param_1 + 0x18b110) < 5) {
      *(undefined4 *)(param_1 + 0x18b110) = 5;
    }
    uVar1 = FUN_00439000(param_1 + 0x18b114);
    *(undefined4 *)(param_1 + 0x18b40c) = uVar1;
    *(undefined4 *)(param_1 + 0x18b1b4) = *(undefined4 *)(param_1 + 0x18b408);
    if (*(int *)(param_1 + 0x18b1cc) < 1) {
      *(undefined4 *)(param_1 + 0x18b1cc) = 1;
    }
    uVar1 = FUN_00439000(param_1 + 0x18b1d0);
    *(undefined4 *)(param_1 + 0x18b410) = uVar1;
    *(undefined4 *)(param_1 + 0x18b270) = *(undefined4 *)(param_1 + 0x18b40c);
    if (*(int *)(param_1 + 0x18b288) < 1) {
      *(undefined4 *)(param_1 + 0x18b288) = 1;
    }
    *(undefined4 *)(param_1 + 0x18b41c) = *(undefined4 *)(param_1 + 0x18b410);
    if (DAT_00861a08 == 2) {
      uVar1 = FUN_00439000(param_1 + 0x18b28c);
      *(undefined4 *)(param_1 + 0x18b414) = uVar1;
      *(undefined4 *)(param_1 + 0x18b32c) = *(undefined4 *)(param_1 + 0x18b410);
      if (*(int *)(param_1 + 0x18b344) < 1) {
        *(undefined4 *)(param_1 + 0x18b344) = 1;
      }
      uVar1 = FUN_00439000(param_1 + 0x18b348);
      *(undefined4 *)(param_1 + 0x18b418) = uVar1;
      *(undefined4 *)(param_1 + 0x18b3e8) = *(undefined4 *)(param_1 + 0x18b414);
      if (*(int *)(param_1 + 0x18b400) < 1) {
        *(undefined4 *)(param_1 + 0x18b400) = 1;
      }
      *(undefined4 *)(param_1 + 0x18b41c) = *(undefined4 *)(param_1 + 0x18b418);
    }
  }
  if (param_3 != '\0') {
    uVar1 = FUN_00439000(param_1 + 0x18b420);
    *(undefined4 *)(param_1 + 0x18b944) = uVar1;
    if (DAT_008b8043 == '\0') {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x18b404);
    }
    *(undefined4 *)(param_1 + 0x18b4c0) = uVar1;
    if (*(int *)(param_1 + 0x18b4d8) < 1) {
      *(undefined4 *)(param_1 + 0x18b4d8) = 1;
    }
    *(undefined4 *)(param_1 + 0x18b4c4) = 0xfffffffd;
    if (*(int *)(param_1 + 0x18b4d8) < 2) {
      *(undefined4 *)(param_1 + 0x18b4d8) = 2;
    }
  }
  *(undefined4 *)(param_1 + 0x18b928) = 0xfffffffe;
  *(undefined4 *)(param_1 + 0x18b92c) = 0xfffffffe;
  *(undefined4 *)(param_1 + 0x18b930) = 0xfffffffe;
  *(undefined4 *)(param_1 + 0x18b934) = 0xfffffffe;
  *(undefined4 *)(param_1 + 0x18b938) = 0xfffffffe;
  uVar1 = FUN_00439000(param_1 + 0x18b888);
  *(undefined4 *)(param_1 + 0x18b95c) = uVar1;
  *(undefined4 *)(param_1 + 0x18b928) = 0xffffffff;
  if (*(int *)(param_1 + 0x18b940) < 1) {
    *(undefined4 *)(param_1 + 0x18b940) = 1;
  }
  if (DAT_008b8043 != '\0') {
    *(undefined4 *)(param_1 + 0x18b92c) = *(undefined4 *)(param_1 + 0x18b41c);
    if (*(int *)(param_1 + 0x18b940) < 2) {
      *(undefined4 *)(param_1 + 0x18b940) = 2;
    }
    if (DAT_00861a0c == 0) {
      uVar1 = 0xfffffffe;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x18b954 + *(int *)(param_1 + 0x18b960) * 4);
    }
    *(undefined4 *)(param_1 + 0x18b930) = uVar1;
    if (*(int *)(param_1 + 0x18b940) < 3) {
      *(undefined4 *)(param_1 + 0x18b940) = 3;
    }
  }
  if (param_3 != '\0') {
    *(undefined4 *)(param_1 + 0x18b938) = 0xfffffffd;
    if (*(int *)(param_1 + 0x18b940) < 5) {
      *(undefined4 *)(param_1 + 0x18b940) = 5;
    }
    *(undefined4 *)(param_1 + 0x18b934) = *(undefined4 *)(param_1 + 0x18b944);
    if (*(int *)(param_1 + 0x18b940) < 4) {
      *(undefined4 *)(param_1 + 0x18b940) = 4;
    }
  }
  return;
}


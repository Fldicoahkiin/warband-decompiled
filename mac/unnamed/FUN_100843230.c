// FUN_100843230  macOS 0x100843230

undefined8 FUN_100843230(long *param_1,long param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  char local_58;
  char local_57;
  undefined2 local_56;
  undefined2 local_54;
  byte local_52;
  undefined1 local_50 [32];
  
  FUN_100809d10(local_50,param_1,0);
  iVar4 = 0x13;
  while( true ) {
    if (param_3 < 1) {
      uVar3 = 0;
      goto LAB_10084338d;
    }
    local_52 = 0;
    local_54 = 0;
    iVar2 = param_3;
    if (2 < param_3) {
      iVar2 = 3;
    }
    FUN_10080c4b0(&local_54,param_2,iVar2);
    local_58 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/17hkXmlObjectWriter"
               [(byte)local_54 >> 2];
    local_57 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/17hkXmlObjectWriter"
               [(uint)(local_54._1_1_ >> 4) | ((byte)local_54 & 3) << 4];
    local_56 = CONCAT11("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/17hkXmlObjectWriter"
                        [(ulong)local_52 & 0x3f],
                        "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/17hkXmlObjectWriter"
                        [(uint)(local_52 >> 6) | (local_54._1_1_ & 0xf) << 2]);
    if (param_3 < 3) break;
    FUN_10080a3e0(local_50,&local_58,4);
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      FUN_10080a3e0(local_50,"\n",1);
      iVar4 = 0x13;
    }
    param_2 = param_2 + iVar2;
    param_3 = param_3 - iVar2;
    cVar1 = (**(code **)(*param_1 + 0x28))();
    uVar3 = 1;
    if (cVar1 == '\0') {
LAB_10084338d:
      FUN_100809d90(local_50);
      return uVar3;
    }
  }
  if (iVar2 == 2) {
    local_56 = CONCAT11(0x3d,"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/17hkXmlObjectWriter"
                             [(uint)(local_52 >> 6) | (local_54._1_1_ & 0xf) << 2]);
  }
  else {
    if (iVar2 != 1) {
      uVar3 = 0;
      goto LAB_10084338d;
    }
    local_56 = 0x3d3d;
  }
  FUN_10080a3e0(local_50,&local_58,4);
  uVar3 = 0;
  goto LAB_10084338d;
}


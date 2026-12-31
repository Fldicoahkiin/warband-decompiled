// FUN_100707970  macOS 0x100707970

void FUN_100707970(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  FUN_1007f31a0(local_28,param_1,"physicsSystem");
  FUN_1007f31a0(local_38,param_2,"rigidBodies");
  FUN_1007f31a0(local_48,param_2,"constraints");
  cVar1 = FUN_1007f3220(local_28);
  if (cVar1 != '\0') {
    cVar1 = FUN_1007f3220(local_38);
    if (cVar1 != '\0') {
      cVar1 = FUN_1007f3220(local_48);
      if (cVar1 != '\0') {
        uVar2 = FUN_1007f3370(local_28);
        uVar2 = FUN_1007fcca0(uVar2);
        FUN_1007f31e0(local_58,*param_1,uVar2,"rigidBodies");
        FUN_1007f31e0(local_68,*param_1,uVar2,"constraints");
        puVar3 = (undefined8 *)FUN_1007f3340(local_38,0);
        puVar4 = (undefined8 *)FUN_1007f3340(local_58,0);
        uVar2 = *puVar4;
        puVar3[1] = puVar4[1];
        *puVar3 = uVar2;
        puVar3 = (undefined8 *)FUN_1007f3340(local_48,0);
        puVar4 = (undefined8 *)FUN_1007f3340(local_68,0);
        uVar2 = *puVar4;
        puVar3[1] = puVar4[1];
        *puVar3 = uVar2;
      }
    }
  }
  return;
}


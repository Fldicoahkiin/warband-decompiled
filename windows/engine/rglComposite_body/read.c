// rglComposite_body::read(rglIO_Stream&)  Windows 0x440660

int * FUN_00440660(int *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_90;
  
  FUN_00452e40(&local_90);
  (**(code **)(*param_1 + 0x54))(param_2 + 4);
  (**(code **)(*param_1 + 0x54))((int)register0x00000010 + -0x94);
  cVar1 = FUN_00453050("composite");
  if (cVar1 == '\0') {
    cVar1 = FUN_00453050("sphere");
    if (cVar1 == '\0') {
      cVar1 = FUN_00453050("capsule");
      if (cVar1 == '\0') {
        cVar1 = FUN_00453050(&DAT_007c1368);
        if (cVar1 == '\0') {
          cVar1 = FUN_00453050("manifold");
          if (cVar1 == '\0') {
            cVar1 = FUN_00452f30();
            FUN_00455da0("unrecognized body part %s \n",cVar1);
            goto LAB_004407ed;
          }
          iVar3 = FUN_00624936(0x74);
          if (iVar3 != 0) {
            uVar4 = FUN_00414600();
            *(undefined4 *)(param_2 + 0xa0) = uVar4;
            goto LAB_004407ed;
          }
        }
        else {
          iVar3 = FUN_00624936(0x11c);
          if (iVar3 != 0) {
            uVar4 = FUN_00411630();
            *(undefined4 *)(param_2 + 0xa0) = uVar4;
            goto LAB_004407ed;
          }
        }
        *(undefined4 *)(param_2 + 0xa0) = 0;
        goto LAB_004407ed;
      }
      puVar2 = (undefined4 *)FUN_00624936(0x88);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_00410da0();
        *puVar2 = rglCapsule::vftable;
        *(undefined4 **)(param_2 + 0xa0) = puVar2;
        goto LAB_004407ed;
      }
    }
    else {
      puVar2 = (undefined4 *)FUN_00624936(0x68);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_00410da0();
        *puVar2 = rglSphere::vftable;
        *(undefined4 **)(param_2 + 0xa0) = puVar2;
        goto LAB_004407ed;
      }
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_00624936(0x4c);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00410da0();
      *puVar2 = rglComposite_body::vftable;
      puVar2[0x11] = 0;
      puVar2[0x12] = 0;
      *(undefined4 **)(param_2 + 0xa0) = puVar2;
      goto LAB_004407ed;
    }
  }
  *(undefined4 *)(param_2 + 0xa0) = 0;
LAB_004407ed:
  (**(code **)(**(int **)(param_2 + 0xa0) + 0xc))(param_1);
  FUN_00452ed0();
  return param_1;
}


// communicate_as_server(void*)  macOS 0x1008e4414

/* WARNING: Removing unreachable block (ram,0x0001008e444b) */

undefined8 FUN_1008e4414(void)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  timespec local_48;
  undefined1 local_31;
  
  if (DAT_10145c141 != '\0') {
    do {
      local_48.tv_sec = (__darwin_time_t)&DAT_10145c148;
      local_48.tv_nsec = CONCAT71(local_48.tv_nsec._1_7_,1);
      FUN_100a64712(&DAT_10145c148,1);
      uVar1 = DAT_10145c1f8;
      local_31 = 0;
      uVar3 = 0;
      do {
        iVar2 = FUN_100a6cc6b(uVar1);
        if (999 < uVar3) break;
        uVar3 = uVar3 + 1;
      } while (0 < iVar2);
      FUN_100a6c8d9(DAT_10145c1f8);
      FUN_1008df9c8(&local_48);
      local_48.tv_sec = 0;
      local_48.tv_nsec = 1000000;
      _nanosleep(&local_48,(timespec *)0x0);
    } while (DAT_10145c141 != '\0');
  }
  FUN_1008e600c();
  DAT_10145c210 = 0;
  return 0;
}


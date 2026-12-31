// directx_thread(void*)  macOS 0x100a00b97

void FUN_100a00b97(void)

{
  undefined *local_28;
  undefined1 local_20;
  
  DAT_1038398c8 = _pthread_self();
  do {
    FUN_100a454b4(DAT_103886dc8,0xffffffff);
    FUN_100a45614(DAT_103886dc8);
    FUN_100a45614(DAT_103886dd0);
    local_28 = &DAT_1038397a8;
    local_20 = 1;
    FUN_100a64712(&DAT_1038397a8,1);
    FUN_100a00c28(0);
    FUN_1008df9c8(&local_28);
    FUN_100a453b4(DAT_103886dd0);
  } while( true );
}


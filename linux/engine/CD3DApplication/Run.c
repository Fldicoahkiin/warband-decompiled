// CD3DApplication::Run()  Linux 0x10e1e50

/* CD3DApplication::Run() */

undefined8 __thiscall CD3DApplication::Run(CD3DApplication *this)

{
  int iVar1;
  long in_FS_OFFSET;
  uint local_48 [3];
  char local_3c;
  int local_38;
  int local_34;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  do {
    DAT_0449eef8 = 0;
    DAT_020b5088 = 0;
LAB_010e1e88:
    iVar1 = SDL_PollEvent(local_48);
    if (iVar1 != 0) {
      while (local_48[0] != 0x300) {
        if (0x300 < local_48[0]) {
          if (local_48[0] == 0x303) goto LAB_010e1f37;
          if (local_48[0] == 0x403) {
            if (local_34 < 1) {
              if (local_34 != 0) {
                DAT_0449eef8 = 0xffffff88;
                DAT_020b5088 = DAT_020b5088 + -0x78;
              }
            }
            else {
              DAT_0449eef8 = 0x78;
              DAT_020b5088 = DAT_020b5088 + 0x78;
            }
          }
          goto LAB_010e1e88;
        }
        if (local_48[0] == 0x100) {
          this[0x11] = (CD3DApplication)0x1;
          goto LAB_010e1e88;
        }
        if (local_48[0] != 0x200) goto LAB_010e1e88;
        if (local_3c == '\a') {
          (**(code **)(*(long *)this + 0x80))(this,1);
          this[0x1e] = (CD3DApplication)0x1;
          goto LAB_010e1e88;
        }
        if (local_3c != '\t') goto LAB_010e1e88;
        (**(code **)(*(long *)this + 0x80))(this,0);
        this[0x1e] = (CD3DApplication)0x0;
        iVar1 = SDL_PollEvent(local_48);
        if (iVar1 == 0) goto LAB_010e1ee8;
      }
      if (local_38 == 0x2a) {
        last_key_pressed = 8;
      }
      else {
LAB_010e1f37:
        if (local_3c != '\x01') {
          last_key_pressed = (int)local_3c;
        }
      }
      goto LAB_010e1e88;
    }
LAB_010e1ee8:
    if (this[0x11] != (CD3DApplication)0x0) {
      if (*(code **)(*(long *)this + 0x60) != FinalCleanup) {
        (**(code **)(*(long *)this + 0x60))(this);
      }
      if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return 0;
    }
    Render3DEnvironment(this);
  } while( true );
}


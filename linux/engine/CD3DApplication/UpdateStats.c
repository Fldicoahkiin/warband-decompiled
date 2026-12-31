// CD3DApplication::UpdateStats()  Linux 0x10e0750

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CD3DApplication::UpdateStats() */

void __thiscall CD3DApplication::UpdateStats(CD3DApplication *this)

{
  ulong uVar1;
  long lVar2;
  double dVar3;
  float fVar4;
  
  dVar3 = (double)DXUtil_Timer(4);
  DAT_044df190 = DAT_044df190 + 1;
  uVar1 = (ulong)DAT_044df190;
  if (1.0 < dVar3 - _DAT_044df188) {
    DAT_044df190 = 0;
    fVar4 = (float)((double)uVar1 / (dVar3 - _DAT_044df188));
    _DAT_044df188 = dVar3;
    *(float *)(this + 0x38) = fVar4;
    __snprintf_chk((double)fVar4,this + 0x96,0x5a,1,0x5a,"%.02f fps");
    this[0xef] = (CD3DApplication)0x0;
    if (basic_game._32304_4_ != 0) {
      lVar2 = (long)DAT_020c1534;
      DAT_020c1534 = DAT_020c1534 + 1;
      *(uint *)((long)&DAT_020c14d0 + lVar2 * 4) =
           (uint)*(ushort *)(&DAT_0312748e + (long)DAT_03117f10 * 0x103c8);
      if (0x18 < DAT_020c1534) {
        DAT_020c1534 = 0;
      }
      rglWindow_manager::update_ping_samples_mesh((rglWindow_manager *)&rgl_window_manager);
      return;
    }
  }
  return;
}


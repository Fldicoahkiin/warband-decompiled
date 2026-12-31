// CMyD3DApplication::CMyD3DApplication()  Linux 0xec1ae0

/* CMyD3DApplication::CMyD3DApplication() */

void __thiscall CMyD3DApplication::CMyD3DApplication(CMyD3DApplication *this)

{
  void *pvVar1;
  long lVar2;
  rglString *this_00;
  
  lVar2 = 0xfff;
  CD3DApplication::CD3DApplication((CD3DApplication *)this);
  *(undefined ***)this = &PTR_FindBestFullscreenMode_01432328;
  *(undefined4 *)(this + 0xf0) = 400;
  *(undefined4 *)(this + 0xf4) = 300;
  pvVar1 = ::operator_new(0xa8020);
  this_00 = (rglString *)((long)pvVar1 + 8);
  while( true ) {
                    /* try { // try from 00ec1b3a to 00ec1b3e has its CatchHandler @ 00ec1b87 */
    rglString::rglString(this_00);
    lVar2 = lVar2 + -1;
    if (lVar2 == -1) break;
    this_00 = this_00 + 0xa8;
  }
  *(void **)(this + 0x100) = pvVar1;
  *(undefined8 *)((long)pvVar1 + 0xa8008) = 0;
  *(undefined8 *)((long)pvVar1 + 0xa8010) = 0;
  *(undefined8 *)((long)pvVar1 + 0xa8018) = 0;
  rgl_HLSL_mode = 1;
  return;
}


// rglResource_manager::restore_hlsl_techniques_Imp(rglOpenGL_effect*)  Linux 0xe41210

/* rglResource_manager::restore_hlsl_techniques_Imp(rglOpenGL_effect*) */

void __thiscall
rglResource_manager::restore_hlsl_techniques_Imp
          (rglResource_manager *this,rglOpenGL_effect *param_1)

{
  rglHLSLTechnique *this_00;
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(this + 0x538);
  if (puVar1 != *(undefined8 **)(this + 0x540)) {
    do {
      this_00 = (rglHLSLTechnique *)*puVar1;
      puVar1 = puVar1 + 1;
      rglHLSLTechnique::restore(this_00,param_1);
    } while (*(undefined8 **)(this + 0x540) != puVar1);
  }
  return;
}


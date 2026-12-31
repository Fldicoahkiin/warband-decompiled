// hkErrorFwd::messageError(int, char const*, char const*, int)  Linux 0x10f7040

/* hkErrorFwd::messageError(int, char const*, char const*, int) */

undefined4 hkErrorFwd::messageError(int param_1,char *param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x010f7065. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*hkSingleton<hkError>::s_instance + 0x28))
                    (hkSingleton<hkError>::s_instance,3,param_1,param_2,param_3,param_4);
  return uVar1;
}


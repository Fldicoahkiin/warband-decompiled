// hkErrorFwd::messageWarning(int, char const*, char const*, int)  Linux 0x10f6fe0

/* hkErrorFwd::messageWarning(int, char const*, char const*, int) */

void hkErrorFwd::messageWarning(int param_1,char *param_2,char *param_3,int param_4)

{
                    /* WARNING: Could not recover jumptable at 0x010f7005. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*hkSingleton<hkError>::s_instance + 0x28))
            (hkSingleton<hkError>::s_instance,1,param_1,param_2,param_3,param_4);
  return;
}


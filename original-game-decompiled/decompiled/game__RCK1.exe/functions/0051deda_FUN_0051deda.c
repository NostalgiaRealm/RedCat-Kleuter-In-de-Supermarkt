
/* ==== FUN_0051deda @ 0051deda ==== 
 * signature: undefined __stdcall FUN_0051deda(ushort * param_1, uint * param_2, ushort param_3)
 * body: 0051deda-0051e006
 */

void FUN_0051deda(ushort *param_1,uint *param_2,ushort param_3)

{
  ushort *puVar1;
  UINT UVar2;
  CHAR local_13c [260];
  uint local_38 [13];
  
  _memset(local_13c,0,0x104);
  FUN_0051dd9b(local_13c);
  FUN_0050f820(local_38,(uint *)(&PTR_s_Low_Mono_0052ae58)[param_3]);
  FUN_0050f830(local_38,param_2);
  UVar2 = GetPrivateProfileIntA((LPCSTR)local_38,s_MixBufferMs_0052af28,(uint)*param_1,local_13c);
  *param_1 = (ushort)UVar2;
  puVar1 = param_1 + 2;
  UVar2 = GetPrivateProfileIntA
                    ((LPCSTR)local_38,s_MixBufferBytes_0052af18,(uint)param_1[1],local_13c);
  param_1[1] = (ushort)UVar2;
  UVar2 = GetPrivateProfileIntA((LPCSTR)local_38,s_MixBufferCount_0052af08,(uint)*puVar1,local_13c);
  *puVar1 = (ushort)UVar2;
  if (0x10 < (ushort)UVar2) {
    *puVar1 = 0x10;
  }
  UVar2 = GetPrivateProfileIntA
                    ((LPCSTR)local_38,s_MixServiceMode_0052aef8,(uint)param_1[3],local_13c);
  param_1[3] = (ushort)UVar2;
  UVar2 = GetPrivateProfileIntA
                    ((LPCSTR)local_38,s_MixIntPeriodMs_0052aee8,(uint)param_1[4],local_13c);
  param_1[4] = (ushort)UVar2;
  UVar2 = GetPrivateProfileIntA
                    ((LPCSTR)local_38,s_MixIntResolutionMs_0052aed4,(uint)param_1[5],local_13c);
  param_1[5] = (ushort)UVar2;
  UVar2 = GetPrivateProfileIntA((LPCSTR)local_38,s_MixPlayMode_0052aec8,(uint)param_1[6],local_13c);
  param_1[6] = (ushort)UVar2;
  return;
}




/* ==== FUN_004b016f @ 004b016f ==== 
 * signature: int __stdcall FUN_004b016f(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 004b016f-004b02b5
 */

int FUN_004b016f(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *local_8;
  
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_005250c0,&DAT_00524a10,&local_8);
  if (((((iVar1 == 0) &&
        (iVar1 = (**(code **)(*local_8 + 0x18))(local_8,9,s_SoundSamples_0052b17c,0,&DAT_0052978c),
        iVar1 == 0)) &&
       (iVar1 = (**(code **)(*local_8 + 0x18))
                          (local_8,9,s_kMoaCfFormat_sndSamples_0052b15c,0,s_Format_0052b174),
       iVar1 == 0)) &&
      ((iVar1 = (**(code **)(*local_8 + 0x18))(local_8,9,&DAT_0052b148,0,s_FileCreator_0052b150),
       iVar1 == 0 &&
       (iVar1 = (**(code **)(*local_8 + 0x18))(local_8,9,&DAT_0052b134,0,s_FileTypes_0052b13c),
       iVar1 == 0)))) &&
     ((iVar1 = (**(code **)(*local_8 + 0x18))(local_8,9,&DAT_0052b134,0,s_MacScrapTypes_0052b124),
      iVar1 == 0 &&
      ((iVar1 = (**(code **)(*local_8 + 0x18))(local_8,9,s___sndS_0052b110,0,s_FileExts_0052b118),
       iVar1 == 0 &&
       (iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_005250c0,&DAT_00524a20,&local_8)
       , iVar1 == 0)))))) {
    local_28 = 0xd28c804;
    uStack_24 = 0x11d01ad0;
    uStack_20 = 0x50029a4;
    uStack_1c = 0x1058e802;
    local_18 = 0xd28ad06;
    uStack_14 = 0x11d01ad0;
    uStack_10 = 0x50029a4;
    uStack_c = 0x1058e802;
    iVar1 = (**(code **)(*local_8 + 0x18))(local_8,8,&local_28,0x20,s_UnderstoodReceptors_0052b0fc);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return iVar1;
}



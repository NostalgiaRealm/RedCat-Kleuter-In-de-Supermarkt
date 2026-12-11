
/* ==== FUN_004ad6c9 @ 004ad6c9 ==== 
 * signature: undefined4 __stdcall FUN_004ad6c9(undefined4 param_1, undefined4 * param_2, undefined4 * param_3, char * param_4)
 * body: 004ad6c9-004ad7a0
 */

undefined4 FUN_004ad6c9(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,char *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = _strcmp(param_4,s_MIOKey_FileType_0052acec);
  if (iVar1 == 0) {
    *param_2 = 9;
    *param_3 = 3;
  }
  else {
    iVar1 = _strcmp(param_4,s_MIOKey_FileCreator_0052acc4);
    if (((iVar1 != 0) && (iVar1 = _strcmp(param_4,s_MIOKey_FileEncoding_0052acd8), iVar1 != 0)) &&
       (iVar1 = _strcmp(param_4,s_MIOKey_FileCachePriority_0052ac60), iVar1 != 0)) {
      iVar1 = _strcmp(param_4,s_MIOKey_FileCreateDate_0052acac);
      if (((iVar1 != 0) && (iVar1 = _strcmp(param_4,s_MIOKey_FileModifyDate_0052ac94), iVar1 != 0))
         && (iVar1 = _strcmp(param_4,s_MIOKey_FileAccessDate_0052ac7c), iVar1 != 0)) {
        *param_2 = 3;
        *param_3 = 4;
        return 0;
      }
      *param_2 = 5;
      *param_3 = 8;
      return 0;
    }
    uVar2 = 0x800412d3;
  }
  return uVar2;
}



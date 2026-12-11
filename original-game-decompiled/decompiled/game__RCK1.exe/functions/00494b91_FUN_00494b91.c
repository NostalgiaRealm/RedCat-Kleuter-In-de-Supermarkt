
/* ==== FUN_00494b91 @ 00494b91 ==== 
 * signature: undefined __stdcall FUN_00494b91(uint * param_1, char param_2)
 * body: 00494b91-00494bd4
 */

void FUN_00494b91(uint *param_1,char param_2)

{
  int iVar1;
  uint local_8;
  
  iVar1 = FUN_00417896(*param_1);
  if (iVar1 != 0) {
    local_8 = (uint)*(char *)(iVar1 + 0x31);
    FUN_004bef80(&local_8,0,param_2);
    *(undefined1 *)(iVar1 + 0x31) = (undefined1)local_8;
    FUN_004925db(*param_1,8);
  }
  return;
}



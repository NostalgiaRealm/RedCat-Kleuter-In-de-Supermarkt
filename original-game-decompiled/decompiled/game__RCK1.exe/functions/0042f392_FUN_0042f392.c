
/* ==== FUN_0042f392 @ 0042f392 ==== 
 * signature: undefined __stdcall FUN_0042f392(int * param_1)
 * body: 0042f392-0042f40b
 */

void FUN_0042f392(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte local_28 [34];
  undefined1 local_6;
  undefined1 local_5;
  
  local_6 = 0xa0;
  local_5 = 0x20;
  iVar3 = 0;
  if (0 < *(int *)*param_1) {
    iVar2 = 0;
    do {
      iVar3 = iVar3 + 1;
      FUN_0040b35a((byte *)(*param_1 + iVar2 + 9),local_28,0x1f);
      _strncpy((char *)(*param_1 + iVar2 + 9),(char *)local_28,0x1f);
      iVar1 = *param_1 + iVar2;
      iVar2 = iVar2 + 0x24;
      FUN_0046bee5(&local_5,1,&local_6,1,iVar1 + 9,(uint)*(byte *)(iVar1 + 8),0x1f);
    } while (iVar3 < *(int *)*param_1);
  }
  return;
}



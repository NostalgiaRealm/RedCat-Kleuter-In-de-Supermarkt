
/* ==== FUN_00508450 @ 00508450 ==== 
 * signature: undefined __cdecl FUN_00508450(undefined4 * param_1, byte * param_2, undefined4 * param_3)
 * body: 00508450-00508477
 */

void __cdecl FUN_00508450(undefined4 *param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  
  iVar2 = -1;
  pbVar3 = param_2;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
  } while (bVar1 != 0);
  FUN_00508480(param_1,param_2,~(ushort)iVar2,param_3);
  return;
}



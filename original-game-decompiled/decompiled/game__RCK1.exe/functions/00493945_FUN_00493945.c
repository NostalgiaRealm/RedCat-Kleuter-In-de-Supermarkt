
/* ==== FUN_00493945 @ 00493945 ==== 
 * signature: bool __stdcall FUN_00493945(undefined4 * param_1, undefined1 * param_2)
 * body: 00493945-0049397d
 */

bool FUN_00493945(undefined4 *param_1,undefined1 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  size_t sVar3;
  
  puVar2 = (undefined4 *)FUN_00417896(*param_1);
  if (puVar2 == (undefined4 *)0x0) {
    bVar1 = false;
    param_2[1] = 0;
    *param_2 = 0;
  }
  else {
    sVar3 = FUN_0041581b(puVar2,1,param_2,0x106);
    bVar1 = 0 < (int)sVar3;
  }
  return bVar1;
}



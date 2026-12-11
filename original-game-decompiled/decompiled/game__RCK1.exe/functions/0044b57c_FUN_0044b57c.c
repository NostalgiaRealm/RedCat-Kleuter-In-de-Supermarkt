
/* ==== FUN_0044b57c @ 0044b57c ==== 
 * signature: int __stdcall FUN_0044b57c(short * param_1)
 * body: 0044b57c-0044b5c9
 */

int FUN_0044b57c(short *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_40 [56];
  undefined4 local_8;
  
  iVar1 = FUN_0044b82a(param_1,(int)local_40);
  if (iVar1 == 0) {
    local_8 = FUN_00416997((short)*(undefined4 *)(param_1 + 2),(short)*(undefined4 *)(param_1 + 4));
    FUN_00421067(local_8);
    iVar2 = FUN_00417827(local_8);
    *(byte *)(iVar2 + 0xd) = *(byte *)(iVar2 + 0xd) & 0xf7;
    FUN_0044b90a((int)local_40);
  }
  return iVar1;
}



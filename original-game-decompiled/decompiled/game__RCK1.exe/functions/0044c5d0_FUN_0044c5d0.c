
/* ==== FUN_0044c5d0 @ 0044c5d0 ==== 
 * signature: int __stdcall FUN_0044c5d0(undefined4 param_1, undefined4 * param_2)
 * body: 0044c5d0-0044c61a
 */

int FUN_0044c5d0(short *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_3c [56];
  
  iVar1 = FUN_0044b82a(param_1,(int)local_3c);
  if (iVar1 == 0) {
    iVar2 = FUN_0044c6aa(DAT_00532b4e,param_2);
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) | 2;
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = -0x7ffbf814;
    }
    FUN_0044b90a((int)local_3c);
  }
  return iVar1;
}




/* ==== FUN_0044c61b @ 0044c61b ==== 
 * signature: int __stdcall FUN_0044c61b(undefined4 param_1, undefined4 * param_2)
 * body: 0044c61b-0044c66d
 */

int FUN_0044c61b(short *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_3c [56];
  
  iVar2 = FUN_0044b82a(param_1,(int)local_3c);
  if (iVar2 == 0) {
    iVar3 = FUN_0044c6f0(DAT_00532b74,param_2);
    uVar1 = DAT_00532b4e;
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) | 4;
    param_2[7] = uVar1;
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = -0x7ffbf814;
    }
    FUN_0044b90a((int)local_3c);
  }
  return iVar2;
}



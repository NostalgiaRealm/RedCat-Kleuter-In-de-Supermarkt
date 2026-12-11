
/* ==== FUN_0044b3bf @ 0044b3bf ==== 
 * signature: int __stdcall FUN_0044b3bf(short * param_1, byte param_2)
 * body: 0044b3bf-0044b40e
 */

int FUN_0044b3bf(short *param_1,byte param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 local_40 [56];
  uint local_8;
  
  iVar1 = FUN_0044b82a(param_1,(int)local_40);
  if (iVar1 == 0) {
    local_8 = FUN_00416997((short)*(undefined4 *)(param_1 + 2),(short)*(undefined4 *)(param_1 + 4));
    uVar2 = FUN_0044b80a(param_2);
    FUN_00417aea(local_8,(ushort)uVar2 | 0x2000);
    FUN_0044b90a((int)local_40);
  }
  return iVar1;
}




/* ==== FUN_00463775 @ 00463775 ==== 
 * signature: int __stdcall FUN_00463775(int * param_1, uint * param_2)
 * body: 00463775-004637bd
 */

int FUN_00463775(int *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [7];
  char local_5;
  
  iVar2 = 1;
  uVar3 = 0;
  do {
    iVar1 = (**(code **)(*param_1 + 0x14))(param_1,&local_5,1,local_c);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar2 = iVar2 + 1;
    uVar3 = uVar3 >> 8 | (int)local_5 << 0x18;
  } while (iVar2 < 5);
  *param_2 = uVar3;
  return 0;
}



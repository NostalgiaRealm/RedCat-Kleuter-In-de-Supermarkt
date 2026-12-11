
/* ==== FUN_004b5681 @ 004b5681 ==== 
 * signature: int __stdcall FUN_004b5681(int param_1, int param_2)
 * body: 004b5681-004b56a5
 */

int FUN_004b5681(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004bafce(*(int **)(*(int *)(param_1 + 4) + 0x102c),
                       *(int **)(*(int *)(param_2 + 4) + 0x102c));
  return (int)(char)uVar1;
}



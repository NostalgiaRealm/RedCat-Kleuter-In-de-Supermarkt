
/* ==== FUN_100061c0 @ 100061c0 ==== 
 * signature: undefined4 __stdcall FUN_100061c0(int param_1, int param_2)
 * body: 100061c0-10006203
 */

undefined4 FUN_100061c0(int param_1,int param_2)

{
  int *piVar1;
  CHAR local_104 [260];
  
  GetWindowsDirectoryA(local_104,0x104);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar1 + 100))(piVar1,local_104,param_2 + 0xc);
  return 0;
}



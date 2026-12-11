
/* ==== FUN_004b32a1 @ 004b32a1 ==== 
 * signature: int __stdcall FUN_004b32a1(int * param_1, undefined1 * param_2)
 * body: 004b32a1-004b32ec
 */

int FUN_004b32a1(int *param_1,undefined1 *param_2)

{
  int iVar1;
  int local_c;
  int local_8;
  
  iVar1 = (**(code **)(*param_1 + 0x28))(param_1,&local_c);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*param_1 + 0x3c))(param_1,&local_8);
    if ((iVar1 == 0) && (local_8 == local_c)) {
      *param_2 = 1;
      goto LAB_004b32dd;
    }
  }
  *param_2 = 0;
LAB_004b32dd:
  if (iVar1 == -0x7ffbed20) {
    iVar1 = 0;
  }
  return iVar1;
}



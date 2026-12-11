
/* ==== FUN_004b2440 @ 004b2440 ==== 
 * signature: int __stdcall FUN_004b2440(int * param_1, undefined1 * param_2)
 * body: 004b2440-004b24b2
 */

int FUN_004b2440(int *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  if (param_2 == (undefined1 *)0x0) {
    iVar2 = -0x7ffbffff;
  }
  else {
    iVar1 = FUN_004b1183(param_1,(int *)&local_8,(undefined4 *)0x0);
    if (iVar1 == 0) {
      iVar1 = FUN_004b26ea(local_8,0,0,&local_c,param_2);
      iVar2 = 0;
      if (iVar1 == 0) goto LAB_004b2487;
    }
    iVar2 = iVar1;
  }
LAB_004b2487:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return iVar2;
}



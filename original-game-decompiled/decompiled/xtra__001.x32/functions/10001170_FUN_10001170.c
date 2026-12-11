
/* ==== FUN_10001170 @ 10001170 ==== 
 * signature: undefined __stdcall FUN_10001170(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10001170-100011ac
 */

void FUN_10001170(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)&DAT_10006230;
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_10006230,&DAT_10006220,&param_2);
  if (iVar1 == 0) {
    (**(code **)(*piVar2 + 0x18))
              (piVar2,9,s_xtra_DirectOS_new_object_me______10007030,0,s_msgTable_100076a8);
  }
  return;
}



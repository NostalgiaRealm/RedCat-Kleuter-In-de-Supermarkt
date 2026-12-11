
/* ==== FUN_10003570 @ 10003570 ==== 
 * signature: undefined __stdcall FUN_10003570(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10003570-100035b2
 */

void FUN_10003570(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_4 [4];
  
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_10010670,&DAT_10010640,local_4);
  if (iVar1 == 0) {
    (**(code **)(*param_2 + 0x18))
              (param_2,9,s_xtra_fileio____CH_18apr97_new_ob_10012a60,0,s_msgTable_10013394);
  }
  return;
}



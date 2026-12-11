
/* ==== xfileDlg_Open32 @ 100015b5 ==== 
 * signature: undefined4 __stdcall xfileDlg_Open32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 100015b5-100015f1
 */

undefined4 xfileDlg_Open32(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
                    /* 0x15b5  21  xfileDlg_Open32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 0x4c))(param_1,param_2,param_3);
  }
  return uVar1;
}



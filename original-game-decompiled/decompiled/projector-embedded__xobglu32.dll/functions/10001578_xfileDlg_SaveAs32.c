
/* ==== xfileDlg_SaveAs32 @ 10001578 ==== 
 * signature: undefined4 __stdcall xfileDlg_SaveAs32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001578-100015b4
 */

undefined4 xfileDlg_SaveAs32(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
                    /* 0x1578  22  xfileDlg_SaveAs32 */
  if (DAT_10006000 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_10006000 + 0x48))(param_1,param_2,param_3);
  }
  return uVar1;
}



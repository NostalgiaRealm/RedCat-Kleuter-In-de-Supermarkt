
/* ==== ThunkCallGeneral32 @ 10001216 ==== 
 * signature: undefined4 __stdcall ThunkCallGeneral32(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001216-1000125d
 */

undefined4 ThunkCallGeneral32(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
                    /* 0x1216  3  ThunkCallGeneral32 */
  uVar1 = DAT_10006000;
  DAT_10006000 = param_3;
  FUN_100018c4();
  DAT_10006000 = uVar1;
  return 0;
}



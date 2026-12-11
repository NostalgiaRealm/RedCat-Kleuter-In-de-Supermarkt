
/* ==== FUN_004b8e58 @ 004b8e58 ==== 
 * signature: byte __stdcall FUN_004b8e58(HMENU param_1, short param_2, char param_3)
 * body: 004b8e58-004b8e87
 */

byte FUN_004b8e58(HMENU param_1,short param_2,char param_3)

{
  BOOL BVar1;
  
  BVar1 = EnableMenuItem(param_1,(int)(short)(param_2 + -1),(uint)CONCAT11(4,-(param_3 == '\0') & 3)
                        );
  return -(BVar1 == -1) & 2;
}



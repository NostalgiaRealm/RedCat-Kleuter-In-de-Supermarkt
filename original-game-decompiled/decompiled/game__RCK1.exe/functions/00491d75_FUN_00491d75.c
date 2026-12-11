
/* ==== FUN_00491d75 @ 00491d75 ==== 
 * signature: undefined4 __stdcall FUN_00491d75(undefined4 param_1, int param_2, uint * param_3)
 * body: 00491d75-00491e0d
 */

undefined4 FUN_00491d75(undefined4 param_1,int param_2,uint *param_3)

{
  undefined1 local_150 [316];
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined2 local_6;
  
  if ((int)DAT_00535d44 != param_2 + -1) {
    FUN_00483b0c((short)(param_2 + -1));
  }
  FUN_00471600((int)local_150,param_3);
  FUN_004703b6((int)local_150,-1,0xc5,0,0,&local_c);
  local_10 = 0;
  if (local_c != 0) {
    FUN_00490e21((short)DAT_0052a620,local_c,0,&local_6);
    local_14 = DAT_00535dbe;
    DAT_00535dbe = 2;
    local_10 = DAT_00535dc2;
    FUN_004758ad(&local_14);
  }
  return local_10;
}




/* ==== FUN_00476abf @ 00476abf ==== 
 * signature: uint __stdcall FUN_00476abf(uint param_1, uint * param_2)
 * body: 00476abf-00476b2f
 */

uint FUN_00476abf(uint param_1,uint *param_2)

{
  short sVar1;
  undefined2 extraout_var;
  uint uVar2;
  undefined1 local_144 [316];
  int local_8;
  
  FUN_00471600((int)local_144,param_2);
  sVar1 = FUN_004703b6((int)local_144,-1,param_1 | 0xa8,0,0,&local_8);
  uVar2 = CONCAT22(extraout_var,sVar1);
  if (local_8 == 0) {
    if ((param_1 & 0x40) == 0) {
      uVar2 = FUN_004825fe(0);
    }
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    DAT_00535d86 = 2;
    DAT_00535db0 = local_8;
    DAT_00535db4 = 0;
    DAT_00535db8 = 0;
    uVar2 = 1;
  }
  return uVar2;
}



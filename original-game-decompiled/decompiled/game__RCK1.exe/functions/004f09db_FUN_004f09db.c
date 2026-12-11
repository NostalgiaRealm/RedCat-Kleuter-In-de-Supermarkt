
/* ==== FUN_004f09db @ 004f09db ==== 
 * signature: undefined __stdcall FUN_004f09db(int * param_1, undefined4 * param_2, int param_3)
 * body: 004f09db-004f0a45
 */

void FUN_004f09db(int *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int local_8;
  
  if (((param_1 != (int *)0x0) && (*param_1 != 0)) &&
     (puVar1 = (undefined4 *)*DAT_005387d0, puVar1 != (undefined4 *)0x0)) {
    FUN_004e9a49(puVar1,0x54455854,&local_8);
    uVar2 = FUN_004a8dd7((int)puVar1);
    *DAT_005385c8 = (short)uVar2;
    FUN_004ef9fd((byte *)*puVar1,(int)*DAT_005385c8,param_1,param_2,param_3);
    FUN_004ef07d((int)*(short *)(*param_1 + 0x22),(int)*(short *)(*param_1 + 0x22),param_1);
  }
  return;
}



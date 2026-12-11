
/* ==== FUN_0047daae @ 0047daae ==== 
 * signature: undefined4 __stdcall FUN_0047daae(int param_1, uint * param_2, undefined4 param_3, undefined4 param_4)
 * body: 0047daae-0047dbfd
 */

undefined4 FUN_0047daae(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  byte bVar3;
  undefined4 uVar4;
  ushort uVar5;
  double local_14;
  
  puVar2 = param_2;
  iVar1 = param_1;
  if ((param_1 != 1) || (DAT_00535d06 != 1)) {
    uVar4 = FUN_00475842((byte *)&param_1);
    if (((char)uVar4 != '\0') && (uVar4 = FUN_00475842((byte *)&DAT_00535d06), (char)uVar4 != '\0'))
    {
      local_14 = *(double *)*param_2 - *(double *)*DAT_00535d0a;
      if (0.0 <= local_14) {
        if (0.0 < local_14) {
          local_14 = 1.0;
        }
      }
      else {
        local_14 = -1.0;
      }
      uVar5 = (double)(int)(short)param_3 == local_14 ^ (ushort)param_4;
      goto LAB_0047dbbf;
    }
    if ((short)param_3 == 0) {
      if ((iVar1 == 2) || (DAT_00535d06 == 2)) {
        uVar5 = DAT_00535d0a == puVar2 ^ (ushort)param_4;
      }
      else {
        uVar5 = (DAT_00535d0a == puVar2 && DAT_00535d06 == iVar1) ^ (ushort)param_4;
      }
      goto LAB_0047dbbf;
    }
  }
  bVar3 = FUN_00475979(&param_1,&DAT_00535d06,(short)param_3,(byte)param_4);
  uVar5 = (ushort)(char)bVar3;
LAB_0047dbbf:
  FUN_004834fe(param_1,param_2);
  FUN_004834fe(DAT_00535d06,DAT_00535d0a);
  DAT_00535d0a = (uint *)(int)(short)uVar5;
  DAT_00535d02 = DAT_00535d02 + -8;
  DAT_00535d06 = 4;
  return 0;
}



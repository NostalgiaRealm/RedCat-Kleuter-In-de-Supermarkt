
/* ==== FUN_004c526a @ 004c526a ==== 
 * signature: uint * __stdcall FUN_004c526a(uint * param_1, uint * param_2)
 * body: 004c526a-004c5324
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_004c526a(uint *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if ((-1 < (short)param_1[1]) || (*(short *)((int)param_1 + 0xe) != -0x4000)) {
    if (((_DAT_0052bedc == 0) ||
        ((((short)param_1[1] < 1 || (uVar1 = *param_1, (uVar1 & 0xffff0000) != 0)) ||
         (uVar1 == 0x7fff)))) ||
       (((uVar1 & 0x8000) != 0 ||
        (puVar2 = (undefined4 *)FUN_004b7468((short)uVar1), puVar2 == (undefined4 *)0x0)))) {
      _memset(param_2,0,0x54);
      if ((short)param_1[1] < 0) {
        FID_conflict__memcpy(param_2,param_1,0x32);
      }
      else {
        FID_conflict__memcpy(param_2,param_1,0xe);
        *(ushort *)(param_2 + 1) = (ushort)param_2[1] | 0x8000;
        *(undefined2 *)(param_2 + 8) = 1;
        *(undefined2 *)((int)param_2 + 0x22) = 1;
        *(undefined2 *)(param_2 + 9) = 1;
        *(undefined4 *)((int)param_2 + 0x2a) = DAT_0052bdd4;
      }
      *(undefined2 *)((int)param_2 + 0xe) = 0xc000;
      *(undefined2 *)((int)param_2 + 0x32) = 0x10;
      param_1 = param_2;
    }
    else {
      param_1 = (uint *)*puVar2;
    }
  }
  return param_1;
}



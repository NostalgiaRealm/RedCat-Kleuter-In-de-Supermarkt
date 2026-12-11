
/* ==== FUN_00486c25 @ 00486c25 ==== 
 * signature: undefined4 __stdcall FUN_00486c25(int * param_1, char param_2, short param_3, undefined4 * param_4)
 * body: 00486c25-00486c64
 */

int FUN_00486c25(int *param_1,char param_2,short param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((param_3 == 0xa5) && (param_2 == '\0')) {
    puVar1 = FUN_005047f5(*(uint **)(*param_1 + 0x10),1);
    param_4[1] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *param_4 = 1;
    }
    iVar2 = CONCAT31((int3)((uint)puVar1 >> 8),1);
  }
  else {
    iVar2 = (uint)(uint3)(int3)(char)((ushort)param_3 >> 8) << 8;
  }
  return iVar2;
}




/* ==== FUN_004ed2cf @ 004ed2cf ==== 
 * signature: undefined4 __stdcall FUN_004ed2cf(int * param_1, uint * param_2)
 * body: 004ed2cf-004ed32a
 */

undefined4 FUN_004ed2cf(int *param_1,uint *param_2)

{
  size_t _Size;
  undefined4 in_EAX;
  undefined2 uVar3;
  uint *puVar1;
  void *pvVar2;
  ushort uVar4;
  
  uVar3 = (undefined2)((uint)in_EAX >> 0x10);
  uVar4 = (ushort)(param_1 == (int *)0x0);
  if (param_1 != (int *)0x0) {
    uVar4 = (ushort)(param_2 == (uint *)0x0);
    if (param_2 != (uint *)0x0) {
      _Size = *(int *)(*param_1 + 8) * 8 + 0x24;
      puVar1 = FUN_0050503c(param_2,_Size);
      uVar4 = DAT_0052c568;
      uVar3 = (undefined2)((uint)puVar1 >> 0x10);
      if (DAT_0052c568 == 0) {
        pvVar2 = FID_conflict__memcpy((void *)*param_2,(void *)*param_1,_Size);
        uVar3 = (undefined2)((uint)pvVar2 >> 0x10);
      }
    }
  }
  return CONCAT22(uVar3,uVar4);
}



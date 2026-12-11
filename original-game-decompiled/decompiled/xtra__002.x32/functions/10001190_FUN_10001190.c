
/* ==== FUN_10001190 @ 10001190 ==== 
 * signature: undefined4 __thiscall FUN_10001190(void * this, undefined4 * param_1, int param_2)
 * body: 10001190-100012af
 */

undefined4 __thiscall FUN_10001190(void *this,undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 unaff_EBP;
  undefined4 *puVar3;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  if ((*(int *)((int)this + 4) == 0) && (param_2 == -3)) {
    return 0;
  }
  puVar1 = (undefined4 *)FUN_10004730(0x18);
  puVar3 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[5] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[3] = 0;
    puVar1[2] = 0;
    puVar1[4] = 0;
    puVar3 = puVar1;
  }
  iVar2 = *(int *)((int)this + 0xc) + 1;
  *(int *)((int)this + 0xc) = iVar2;
  puVar3[2] = iVar2;
  iVar2 = FUN_10002290((int)param_1);
  local_14 = 0x14;
  local_c = 0;
  local_10 = (-(uint)(param_2 != -3) & 0xfffffff0) + 0xf2;
  local_8 = 0;
  local_4 = 0;
  local_c = FUN_10002280(param_1);
  local_4 = iVar2;
  iVar2 = (**(code **)(**(int **)this + 0xc))(*(int **)this,&local_14,puVar3,0);
  if (iVar2 != 0) {
    FUN_10004720((undefined *)puVar3);
    return 0;
  }
  if (*(int *)((int)this + 0x10) == 0) {
    *(undefined4 **)((int)this + 0x14) = puVar3;
    *(undefined4 **)((int)this + 0x10) = puVar3;
  }
  else {
    *(undefined4 **)(*(int *)((int)this + 0x14) + 0x14) = puVar3;
    *(undefined4 **)((int)this + 0x14) = puVar3;
  }
  puVar3[3] = unaff_EBP;
  if (local_8 == -3) {
    iVar2 = (*(code *)**(undefined4 **)*puVar3)((undefined4 *)*puVar3,&DAT_1000e050,puVar3 + 1);
    if (iVar2 != 0) {
      return 0;
    }
  }
  return *(undefined4 *)((int)this + 0xc);
}



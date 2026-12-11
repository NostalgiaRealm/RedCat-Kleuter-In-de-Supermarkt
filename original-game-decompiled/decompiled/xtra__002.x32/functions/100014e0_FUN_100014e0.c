
/* ==== FUN_100014e0 @ 100014e0 ==== 
 * signature: undefined4 __thiscall FUN_100014e0(void * this, int param_1)
 * body: 100014e0-10001578
 */

undefined4 __thiscall FUN_100014e0(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar3 = puVar1[2];
  while (param_1 != iVar3) {
    puVar1 = (undefined4 *)puVar1[5];
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    iVar3 = puVar1[2];
  }
  puVar2 = (undefined4 *)FUN_10004730(0x18);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[5] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[3] = 0;
    puVar2[2] = 0;
    puVar2[4] = 0;
  }
  iVar3 = (**(code **)(**(int **)this + 0x14))(*(int **)this,*puVar1,puVar2);
  if (iVar3 != 0) {
    FUN_10004720((undefined *)puVar2);
    return 0;
  }
  *(undefined4 **)(*(int *)((int)this + 0x14) + 0x14) = puVar2;
  iVar3 = *(int *)((int)this + 0xc) + 1;
  *(undefined4 **)((int)this + 0x14) = puVar2;
  *(int *)((int)this + 0xc) = iVar3;
  puVar2[2] = iVar3;
  puVar2[3] = puVar1[3];
  return *(undefined4 *)((int)this + 0xc);
}




/* ==== FUN_004e35a2 @ 004e35a2 ==== 
 * signature: undefined __thiscall FUN_004e35a2(void * this, undefined4 param_1)
 * body: 004e35a2-004e35c8
 */

void __thiscall FUN_004e35a2(void *this,undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_ESI;
  
  piVar1 = *(int **)((int)this + 0xc2);
  iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1,param_1);
  if (iVar2 != 0) {
    piVar1 = *(int **)((int)this + 0xc2);
    (**(code **)(*piVar1 + 0x48))(piVar1,unaff_ESI);
  }
  return;
}



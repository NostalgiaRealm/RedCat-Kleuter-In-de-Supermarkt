
/* ==== FUN_004052aa @ 004052aa ==== 
 * signature: uint * __stdcall FUN_004052aa(uint * param_1, undefined1 param_2)
 * body: 004052aa-00405313
 */

uint * FUN_004052aa(uint *param_1,undefined1 param_2)

{
  int *piVar1;
  uint *puVar2;
  
  puVar2 = (uint *)FUN_0050471d(0x5f36,3);
  FUN_005050ac(puVar2);
  piVar1 = (int *)*puVar2;
  FUN_0043b5ec(piVar1,param_1,'\x01');
  *(undefined1 *)((int)piVar1 + 0x5f32) = 1;
  *(undefined1 *)((int)piVar1 + 0x5f33) = 0;
  *(undefined1 *)((int)piVar1 + 0x5f31) = 1;
  *(undefined1 *)((int)piVar1 + 0x5f2a) = param_2;
  *(undefined1 *)(piVar1 + 0x17cd) = 0;
  *(byte *)((int)piVar1 + 0x546a) = *(byte *)((int)piVar1 + 0x546a) | 0x20;
  FUN_0043bedc(piVar1,1);
  FUN_005050d2(puVar2);
  return puVar2;
}



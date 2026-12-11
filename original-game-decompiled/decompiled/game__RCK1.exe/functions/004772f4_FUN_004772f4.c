
/* ==== FUN_004772f4 @ 004772f4 ==== 
 * signature: undefined4 __stdcall FUN_004772f4(int * param_1)
 * body: 004772f4-00477353
 */

undefined4 FUN_004772f4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  if (iVar1 == 1) {
    uVar2 = 0xe9;
  }
  else if (iVar1 == 3) {
    uVar2 = 0x1ec;
  }
  else if (iVar1 == 4) {
    uVar2 = 0xf1;
  }
  else if (iVar1 == 5) {
    uVar2 = 0x9d;
  }
  else if (iVar1 == 6) {
    uVar2 = (**(code **)**(undefined4 **)param_1[1])((undefined4 *)param_1[1]);
  }
  else if (iVar1 == 8) {
    uVar2 = 0x1eb;
  }
  else if (iVar1 == 9) {
    uVar2 = 0x159;
  }
  else {
    uVar2 = CONCAT22((short)((uint)iVar1 >> 0x10),0x1e5);
  }
  return uVar2;
}



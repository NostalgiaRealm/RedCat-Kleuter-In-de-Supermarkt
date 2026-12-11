
/* ==== FUN_100023c0 @ 100023c0 ==== 
 * signature: uint __stdcall FUN_100023c0(int param_1)
 * body: 100023c0-10002412
 */

uint FUN_100023c0(int param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040004;
  }
  pcVar2 = *(code **)*puVar1;
  iVar3 = (*pcVar2)(puVar1,&DAT_1000d180,param_1 + 0x18);
  if (iVar3 != 0) {
    return 0x80040004;
  }
  iVar3 = (*pcVar2)(puVar1,&DAT_1000d190,param_1 + 0x1c);
  return -(uint)(iVar3 != 0) & 0x80040004;
}




/* ==== FUN_00406676 @ 00406676 ==== 
 * signature: undefined __stdcall FUN_00406676(int * param_1, undefined2 param_2)
 * body: 00406676-004066b9
 */

void FUN_00406676(int *param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004062e7(param_1,(ushort *)&local_c);
  iVar1 = *param_1;
  cVar3 = '\x01';
  *(undefined4 *)(iVar1 + 0x2c) = local_c;
  *(undefined4 *)(iVar1 + 0x30) = local_8;
  *(undefined2 *)(*param_1 + 0x44) = param_2;
  uVar2 = FUN_00406497(param_1);
  FUN_0040610d(param_1,(char)uVar2,cVar3);
  return;
}



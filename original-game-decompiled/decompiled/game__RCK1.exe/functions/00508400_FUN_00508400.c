
/* ==== FUN_00508400 @ 00508400 ==== 
 * signature: byte * __cdecl FUN_00508400(int * param_1, byte * param_2)
 * body: 00508400-00508449
 */

byte * __cdecl FUN_00508400(int *param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  byte *pbVar5;
  
  uVar2 = FUN_00507070(*param_1,(undefined4 *)param_2);
  if ((char)uVar2 != '\0') {
    return param_2;
  }
  iVar4 = -1;
  pbVar5 = param_2;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 1;
  } while (bVar1 != 0);
  puVar3 = FUN_00508230(param_1,param_2,~(ushort)iVar4);
  if (puVar3 != (undefined4 *)0x0) {
    return (byte *)((int)puVar3 + 10);
  }
  return (byte *)0x0;
}



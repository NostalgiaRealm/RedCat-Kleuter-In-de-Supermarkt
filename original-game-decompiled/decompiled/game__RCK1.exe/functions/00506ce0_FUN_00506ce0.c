
/* ==== FUN_00506ce0 @ 00506ce0 ==== 
 * signature: int __cdecl FUN_00506ce0(int param_1, int * param_2)
 * body: 00506ce0-00506e70
 */

int __cdecl FUN_00506ce0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piStack_30;
  int local_14 [5];
  
  if (param_1 == 0) {
    piStack_30 = local_14;
    local_14[0] = -1;
    iVar1 = (**(code **)(*param_2 + 0x18))(param_2);
    return iVar1;
  }
  puVar4 = *(undefined4 **)(param_1 + 0x18);
  iVar1 = 0;
  local_14[0] = 0;
  if (0 < *(short *)(param_1 + 0x16)) {
    do {
      piStack_30 = (int *)0x506d25;
      uVar2 = FUN_00506cb0(puVar4);
      if ((char)uVar2 == '\0') {
        local_14[0] = local_14[0] + 1;
      }
      iVar1 = iVar1 + 1;
      puVar4 = puVar4 + 3;
    } while (iVar1 < *(short *)(param_1 + 0x16));
  }
  piStack_30 = local_14;
  iVar1 = (**(code **)(*param_2 + 0x18))(param_2);
  if ((iVar1 == 0) &&
     (iVar1 = (**(code **)(*param_2 + 0x18))(param_2,&stack0xffffffe4,4), iVar1 == 0)) {
    puVar4 = *(undefined4 **)(param_1 + 0x18);
    iVar1 = 0;
    if (0 < *(short *)(param_1 + 0x16)) {
      do {
        uVar2 = FUN_00506cb0(puVar4);
        if ((char)uVar2 == '\0') {
          iVar3 = FUN_00508450(*(undefined4 **)(param_1 + 0xc),(byte *)*puVar4,&piStack_30);
          if (iVar3 == 0) {
            return -0x7ffbffec;
          }
          if (piStack_30 == (int *)0x0) {
            return -0x7ffbffec;
          }
          iVar3 = (**(code **)(*param_2 + 0x18))(param_2,&stack0xffffffdc,0xc);
          if (iVar3 != 0) {
            return iVar3;
          }
        }
        iVar1 = iVar1 + 1;
        puVar4 = puVar4 + 3;
      } while (iVar1 < *(short *)(param_1 + 0x16));
    }
    puVar4 = *(undefined4 **)(param_1 + 0x18);
    iVar1 = 0;
    if (0 < *(short *)(param_1 + 0x16)) {
      do {
        uVar2 = FUN_00506cb0(puVar4);
        if ((char)uVar2 == '\0') {
          if (*(char *)((int)puVar4 + 10) == '\x01') {
            iVar3 = FUN_00506ce0(puVar4[1],param_2);
            if (iVar3 != 0) {
              return iVar3;
            }
          }
          else if ((4 < *(ushort *)(puVar4 + 2)) &&
                  (iVar3 = (**(code **)(*param_2 + 0x18))(param_2,puVar4[1],*(ushort *)(puVar4 + 2))
                  , iVar3 != 0)) {
            return iVar3;
          }
        }
        iVar1 = iVar1 + 1;
        puVar4 = puVar4 + 3;
      } while (iVar1 < *(short *)(param_1 + 0x16));
    }
    iVar1 = 0;
  }
  return iVar1;
}



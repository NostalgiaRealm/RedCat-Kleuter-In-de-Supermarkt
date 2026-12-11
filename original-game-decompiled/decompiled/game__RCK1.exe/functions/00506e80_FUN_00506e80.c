
/* ==== FUN_00506e80 @ 00506e80 ==== 
 * signature: int __cdecl FUN_00506e80(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 00506e80-00506fe8
 */

int __cdecl FUN_00506e80(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int unaff_EDI;
  undefined1 *puVar4;
  int *local_8 [2];
  
  iVar1 = (**(code **)(*param_3 + 0x14))(param_3);
  if (iVar1 == 0) {
    if (unaff_EDI == -1) {
      *local_8[0] = 0;
      return 0;
    }
    puVar4 = &stack0xfffffff0;
    iVar1 = (**(code **)(*param_3 + 0x14))(param_3,puVar4,4);
    if (iVar1 == 0) {
      piVar2 = FUN_00506c40(local_8[0]);
      if (piVar2 == (int *)0x0) {
        return -0x7ffbfffe;
      }
      iVar1 = (**(code **)(*param_3 + 0x14))(param_3,piVar2[6],(int)local_8 * 0xc);
      if (iVar1 == 0) {
        piVar3 = (int *)piVar2[6];
        for (; puVar4 != (undefined1 *)0x0; puVar4 = puVar4 + -1) {
          iVar1 = FUN_005084e0((undefined4 *)0x4,*piVar3);
          *piVar3 = iVar1;
          if (iVar1 == 0) {
            return -0x7ffbffec;
          }
          if (*(char *)((int)piVar3 + 10) == '\x01') {
            iVar1 = FUN_00506e80(piVar3 + 1,4,param_3);
            if (iVar1 != 0) {
              return iVar1;
            }
          }
          else if (4 < *(ushort *)(piVar3 + 2)) {
            iVar1 = (**(code **)(*local_8[0] + 0xc))(local_8[0],*(ushort *)(piVar3 + 2));
            piVar3[1] = iVar1;
            if (iVar1 == 0) {
              return -0x7ffbfffe;
            }
            iVar1 = (**(code **)(*param_3 + 0x14))(param_3,iVar1,(short)piVar3[2]);
            if (iVar1 != 0) {
              return iVar1;
            }
          }
          *(short *)((int)piVar2 + 0x16) = *(short *)((int)piVar2 + 0x16) + 1;
          piVar3 = piVar3 + 3;
        }
        FUN_005064f0(0,*(short *)((int)piVar2 + 0x16) + -1,piVar2[6]);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}



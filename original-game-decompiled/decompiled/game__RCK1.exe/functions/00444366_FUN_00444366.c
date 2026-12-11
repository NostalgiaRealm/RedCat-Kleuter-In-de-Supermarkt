
/* ==== FUN_00444366 @ 00444366 ==== 
 * signature: int * __stdcall FUN_00444366(int param_1)
 * body: 00444366-00444439
 */

int * FUN_00444366(int param_1)

{
  short *psVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  size_t _Size;
  
  piVar5 = (int *)0x0;
  iVar2 = FUN_00443112(param_1);
  if (iVar2 == 3) {
    FUN_00505bb5();
    iVar2 = FUN_00505ad8();
    if (iVar2 < 0) {
      piVar5 = (int *)0x0;
    }
    else {
      iVar2 = FUN_00505bc2();
      if (iVar2 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        FUN_00505b81();
        puVar3 = (uint *)FUN_00504cda(0);
        FUN_00505b8e();
        uVar4 = FUN_00504d10((int)puVar3);
        if (1 < uVar4) {
          psVar1 = (short *)*puVar3;
          _Size = (size_t)*psVar1;
          if (((int)_Size <= (int)(uVar4 - 2)) &&
             (piVar5 = (int *)FUN_0050471d(_Size + 1,1), piVar5 != (int *)0x0)) {
            FID_conflict__memcpy((void *)*piVar5,psVar1 + 1,_Size);
            *(undefined1 *)(*piVar5 + _Size) = 0;
          }
        }
        if (puVar3 != (uint *)0x0) {
          FUN_00504cea(puVar3);
        }
      }
    }
  }
  else {
    piVar5 = (int *)0x0;
  }
  return piVar5;
}



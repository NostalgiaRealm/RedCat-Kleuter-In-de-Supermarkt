
/* ==== FUN_00515bf5 @ 00515bf5 ==== 
 * signature: float10 __stdcall FUN_00515bf5(void)
 * body: 00515bf5-00515c26
 */

float10 FUN_00515bf5(void)

{
  int iVar1;
  float10 in_ST0;
  float10 fVar2;
  float10 in_ST1;
  double local_78 [2];
  undefined4 uStack_64;
  
  uStack_64 = 0x515c05;
  iVar1 = FUN_0051a640(SUB84((double)in_ST1,0),(int)((ulonglong)(double)in_ST1 >> 0x20),
                       SUB84((double)in_ST0,0),(uint)((ulonglong)(double)in_ST0 >> 0x20),
                       (undefined4 *)local_78);
  if (iVar1 != 0) {
    fVar2 = (float10)FUN_00518a49();
    return fVar2;
  }
  return (float10)local_78[0];
}



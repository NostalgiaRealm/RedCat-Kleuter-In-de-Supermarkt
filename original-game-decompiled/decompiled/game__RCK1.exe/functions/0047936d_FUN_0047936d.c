
/* ==== FUN_0047936d @ 0047936d ==== 
 * signature: undefined4 __stdcall FUN_0047936d(int * param_1, int param_2, undefined4 * param_3, char param_4)
 * body: 0047936d-004793d3
 */

uint FUN_0047936d(int *param_1,int param_2,undefined4 *param_3,char param_4)

{
  uint in_EAX;
  undefined4 uVar1;
  short sVar2;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  if ((param_2 < 0) || (in_EAX = *param_1, *(int *)(in_EAX + 8) <= param_2)) {
    if (param_4 != '\0') goto LAB_004793cc;
    sVar2 = 0x3f;
  }
  else {
    local_c = *(undefined4 *)(in_EAX + 0x18 + param_2 * 8);
    local_10 = *(int *)(in_EAX + param_2 * 8 + 0x14);
    uVar1 = FUN_00482774(&local_10,&local_8);
    if ((char)uVar1 != '\0') {
      *param_3 = 4;
      param_3[1] = local_8;
      return CONCAT31((int3)((uint)param_3 >> 8),1);
    }
    sVar2 = 0x3e;
  }
  in_EAX = FUN_004825fe(sVar2);
LAB_004793cc:
  return in_EAX & 0xffffff00;
}



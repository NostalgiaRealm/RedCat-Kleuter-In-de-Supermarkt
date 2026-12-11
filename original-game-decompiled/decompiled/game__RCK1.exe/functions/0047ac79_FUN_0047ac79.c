
/* ==== FUN_0047ac79 @ 0047ac79 ==== 
 * signature: undefined4 __stdcall FUN_0047ac79(int * param_1, int param_2, uint * param_3, int * param_4)
 * body: 0047ac79-0047ad75
 */

undefined4 FUN_0047ac79(int *param_1,int param_2,uint *param_3,int *param_4)

{
  ushort *puVar1;
  
  if (param_2 == 0x5a) {
    *param_1 = 3;
    param_1[1] = (int)param_3;
  }
  else {
    if (param_2 == 0x75) {
      FUN_0047ab66(param_3,param_4);
      return 0;
    }
    if (param_2 == 0x76) {
      FUN_0047aab1((int *)param_3,param_1);
    }
    else {
      if (param_2 == 0x77) {
        FUN_0047a9da((int *)param_3);
        return 0;
      }
      if (param_2 == 0x82) {
        return 3;
      }
      if (param_2 != 0x96) {
        if ((((param_3 != (uint *)0x0) && (*(uint **)(*param_3 + 8) != (uint *)0x0)) &&
            (puVar1 = FUN_004731d9(*(uint **)(*param_3 + 8),0x78,'\0',(ushort *)0x0),
            puVar1 != (ushort *)0x0)) && (*(int *)puVar1 == 3)) {
          (**(code **)**(undefined4 **)(puVar1 + 2))(0,0,0xff42,*(undefined4 **)(puVar1 + 2));
          return 2;
        }
        FUN_004825bf(0x1a);
        return 2;
      }
      FUN_0047abae(param_1,*(uint **)(*param_4 + 8),'\0');
    }
  }
  return 1;
}



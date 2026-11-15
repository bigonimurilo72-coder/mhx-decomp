// FUN_088050c8 @ 088050c8 (size 140)

void FUN_088050c8(int *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  FUN_08804e40(param_1,0x9ac0000);
  *(undefined4 *)*param_1 = param_4;
  *(undefined1 *)(*param_1 + 8) = param_5;
  *(undefined1 *)(*param_1 + 9) = param_2;
  *(undefined1 *)(*param_1 + 10) = param_3;
  *(undefined2 *)(param_1 + 2) = 0xffff;
  *(undefined2 *)((int)param_1 + 10) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  return;
}


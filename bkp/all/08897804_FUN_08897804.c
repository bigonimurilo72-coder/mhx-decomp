// FUN_08897804 @ 08897804 (size 140)

void FUN_08897804(int param_1)

{
  FUN_0880701c(param_1,0x1b,1,0x10);
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0x43960000;
  *(undefined4 *)(param_1 + 0x14) = 0x42700000;
  *(undefined1 *)(param_1 + 0x77) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0x42200000;
  *(undefined1 *)(param_1 + 0x72) = 1;
  *(undefined1 *)(param_1 + 0x71) = 0;
  FUN_08804544(param_1,0x30057);
  *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  return;
}


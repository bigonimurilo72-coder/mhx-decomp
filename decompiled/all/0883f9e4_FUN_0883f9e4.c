// FUN_0883f9e4 @ 0883f9e4 (size 60)

void FUN_0883f9e4(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x361) = *(byte *)(param_1 + 0x361) | param_2;
  (**(code **)(*(int *)(param_1 + 0xb0) + 0x54))
            (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x50));
  return;
}


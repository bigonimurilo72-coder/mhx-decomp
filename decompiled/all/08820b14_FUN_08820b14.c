// FUN_08820b14 @ 08820b14 (size 176)

void FUN_08820b14(void)

{
  FUN_08820a6c();
  FUN_088151b0(&DAT_08a32238);
  if (DAT_089f2a00 != 0) {
    (**(code **)(*(int *)(DAT_089f2a00 + 0xb0) + 0xc))
              (DAT_089f2a00 + *(short *)(*(int *)(DAT_089f2a00 + 0xb0) + 8),3);
    FUN_089259d4(&DAT_08a2b3d0,DAT_089f2a00);
    DAT_089f2a00 = 0;
  }
  FUN_089172e8(&DAT_089f22e0);
  FUN_08917470(&DAT_089f22e0);
  FUN_08922f74(&DAT_08a27310,2);
  FUN_089259f0(&DAT_08a2b3d0);
  FUN_08925a98(&DAT_08a2b3d0);
  return;
}


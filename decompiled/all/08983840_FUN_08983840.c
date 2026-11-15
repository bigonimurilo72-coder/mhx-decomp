// FUN_08983840 @ 08983840 (size 60)

undefined4 FUN_08983840(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x80440010;
  if (param_1 < 4) {
    uVar1 = sceAudioGetChannelRestLength((&DAT_089ec5cc)[param_1]);
  }
  return uVar1;
}


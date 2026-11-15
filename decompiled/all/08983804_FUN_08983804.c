// FUN_08983804 @ 08983804 (size 60)

undefined4 FUN_08983804(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x80440010;
  if (param_1 < 4) {
    uVar1 = sceAudioChangeChannelConfig((&DAT_089ec5cc)[param_1]);
  }
  return uVar1;
}


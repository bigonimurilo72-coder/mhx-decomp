// FUN_08983644 @ 08983644 (size 132)

undefined4 FUN_08983644(void)

{
  undefined4 uVar1;
  
  uVar1 = 0x80440002;
  if (DAT_089eb270 == 1) {
    sceAudioChRelease(DAT_089ec5bc);
    sceAudioChRelease(DAT_089ec5cc);
    sceAudioChRelease(DAT_089ec5d0);
    sceAudioChRelease(DAT_089ec5d4);
    DAT_089ec5c8 = 0;
    DAT_089eb270 = 0;
    DAT_089ec5c4 = 0;
    uVar1 = 0;
  }
  return uVar1;
}


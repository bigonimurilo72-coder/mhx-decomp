// FUN_08982b0c @ 08982b0c (size 368)

undefined4 FUN_08982b0c(void)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  
  if (DAT_089eb270 == 0) {
    DAT_089ec5c8 = &DAT_089eb278;
    puVar2 = &DAT_089ec0f8;
    DAT_089ec5c4 = &DAT_089eb2e8;
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1;
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    } while (uVar1 < 0x260);
    puVar2 = &DAT_089ec358;
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1;
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    } while (uVar1 < 0x260);
    DAT_089ec5bc = sceAudioChReserve(0xffffffff,0x1c0,0);
    if (-1 < DAT_089ec5bc) {
      DAT_089ec5cc = sceAudioChReserve(0xffffffff,0x100,0);
      iVar3 = DAT_089ec5bc;
      if (-1 < DAT_089ec5cc) {
        DAT_089ec5d0 = sceAudioChReserve(0xffffffff,0x100,0);
        if (DAT_089ec5d0 < 0) {
          sceAudioChRelease(DAT_089ec5bc);
          iVar3 = DAT_089ec5cc;
        }
        else {
          DAT_089ec5d4 = sceAudioChReserve(0xffffffff,0x100,0);
          if (-1 < DAT_089ec5d4) {
            DAT_089eb270 = 1;
            return 0;
          }
          sceAudioChRelease(DAT_089ec5bc);
          sceAudioChRelease(DAT_089ec5cc);
          iVar3 = DAT_089ec5d0;
        }
      }
      sceAudioChRelease(iVar3);
    }
  }
  return 0x80440001;
}


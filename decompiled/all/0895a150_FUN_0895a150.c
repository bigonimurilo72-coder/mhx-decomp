// FUN_0895a150 @ 0895a150 (size 328)

void FUN_0895a150(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  
  if ((((DAT_08a2784c == '\v') || (DAT_08a2784c == '\n')) &&
      (iVar2 = *(int *)(param_1 + 0x70), iVar2 != 0)) &&
     (*(int *)(param_1 + 0x74) == *(int *)(iVar2 + 8))) {
    iVar3 = -1;
    switch(*(undefined1 *)(iVar2 + 0x69)) {
    case 0x80:
      iVar3 = 0;
      break;
    case 0x82:
      iVar3 = 1;
      break;
    case 0x83:
      iVar3 = 2;
      break;
    case 0x99:
      iVar3 = 4;
      FUN_08955450(4);
      break;
    case 0x9a:
      iVar3 = 3;
    }
    if (iVar3 != -1) {
      psVar4 = (short *)(&PTR_DAT_089c8a98)[iVar3];
      sVar1 = *psVar4;
      while (sVar1 != -1) {
        if (psVar4[1] == 0) {
          FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),sVar1,0x8000000);
        }
        else {
          FUN_08963ea4(*(undefined4 *)(DAT_089f2a00 + 0x140),sVar1,0x8000000);
        }
        psVar4 = psVar4 + 2;
        sVar1 = *psVar4;
      }
    }
  }
  return;
}


// FUN_088222f0 @ 088222f0 (size 856)

void FUN_088222f0(int param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  
  FUN_08820bcc(&DAT_08a27840);
  FUN_08922f74(&DAT_08a27310,1);
  FUN_089173b8(&DAT_089f22e0);
  FUN_089226a4(&DAT_08a324a8,1);
  FUN_08913e9c(&DAT_08a32778,(int)(char)(&DAT_089ab6d4)[DAT_08a27851],0);
  FUN_08923024(&DAT_08a27310,0xb,0,"rockx/x_se_com.ldt");
  FUN_089233ac(&DAT_08a27310);
  if ((DAT_08a32380 & 1) == 0) {
    FUN_0890fb88(&DAT_08a32498,s_You_have_unlocked_a_new_feature__089aaedc,1);
    while (iVar4 = FUN_0890fc14(&DAT_08a32498), 0 < iVar4) {
      FUN_089226a4(&DAT_08a324a8,1);
    }
    FUN_0890fd10(&DAT_08a32498);
  }
  if (DAT_08a27851 == 0) {
    uVar3 = DAT_08a32380 | 1;
    if ((DAT_08a32380 & 1) != 0) {
      uVar3 = DAT_08a32380 | 8;
    }
  }
  else {
    uVar3 = DAT_08a32380 | 3;
  }
  DAT_08a32380 = uVar3;
  *(undefined1 *)(param_1 + 1) = 0;
  iVar4 = FUN_0881c4a4(&DAT_08a32378);
  if (iVar4 == 1) {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 2) = 1;
  }
  bVar2 = false;
  FUN_08921c68(&DAT_08a32360,0x10,0,0,0,0xfffd);
  do {
    bVar1 = *(byte *)(param_1 + 1);
    if (bVar1 < 5) {
      if (bVar1 == 1) {
        iVar4 = FUN_0881ce94(&DAT_08a32378);
        if (iVar4 == 0) {
          *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
        }
      }
      else if (bVar1 == 2) {
        iVar4 = FUN_0881d468(&DAT_08a32378,1);
        if (iVar4 == 0) {
          *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
        }
      }
      else if (bVar1 == 3) {
        iVar4 = FUN_08921ad8(&DAT_08a32360);
        if ((iVar4 == 0) && (iVar4 = FUN_0881b75c(&DAT_08a32378), iVar4 == 0)) {
          FUN_08921b40(&DAT_08a32360,0x10,0,0,0,0xfffd);
          *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
        }
      }
      else if (bVar1 == 4) {
        iVar4 = FUN_08921ad8(&DAT_08a32360);
        if (iVar4 == 0) {
          bVar2 = true;
        }
      }
      else {
        iVar4 = FUN_08921ad8(&DAT_08a32360);
        if (iVar4 == 0) {
          iVar4 = FUN_0881dba0(&DAT_08a32378);
          if ((iVar4 == 0) && (*(char *)(param_1 + 2) == '\0')) {
            *(undefined1 *)(param_1 + 1) = 2;
          }
          else {
            FUN_0881da7c(&DAT_08a32378);
            if (DAT_08a3237c == '\0') {
              FUN_0881bcec(&DAT_08a32378,0);
              *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
            }
            else {
              FUN_0881bcec(&DAT_08a32378,1);
              *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
            }
          }
        }
      }
    }
    FUN_0881e088(&DAT_08a32378);
    FUN_089226a4(&DAT_08a324a8,1);
  } while (!bVar2);
  DAT_08a32774 = 0;
  FUN_08922670(&DAT_08a324a8,FUN_0881fd10);
  return;
}


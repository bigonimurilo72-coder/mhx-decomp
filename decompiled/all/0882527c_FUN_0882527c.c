// FUN_0882527c @ 0882527c (size 796)

void FUN_0882527c(int param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  
  bVar1 = *(byte *)(param_1 + 1);
  if (bVar1 == 0) {
    if (*(char *)(param_1 + 2) == '\0') {
      FUN_08921b40(&DAT_08a32360,0x10,0,0,0,0xfffd);
      *(char *)(param_1 + 2) = *(char *)(param_1 + 2) + '\x01';
    }
    else {
      iVar2 = FUN_08921ad8(&DAT_08a32360);
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 2) = 0;
        *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
        iVar2 = FUN_0881c4a4(&DAT_08a32378);
        if (iVar2 == 1) {
          *(undefined1 *)(param_1 + 3) = 0;
        }
        else {
          *(undefined1 *)(param_1 + 3) = 1;
        }
        FUN_08921c68(&DAT_08a32360,0x10,0,0,0,0xfffd);
      }
    }
  }
  else {
    if (bVar1 < 2) {
      bVar1 = *(byte *)(param_1 + 2);
      do {
        if (bVar1 < 5) {
          if (bVar1 == 1) {
            iVar2 = FUN_0881ce94(&DAT_08a32378);
            if (iVar2 != 0) {
              cVar3 = *(char *)(param_1 + 1);
              goto LAB_08825530;
            }
            *(char *)(param_1 + 2) = *(char *)(param_1 + 2) + '\x01';
          }
          else if (bVar1 == 2) {
            iVar2 = FUN_0881d468(&DAT_08a32378,0);
            if (iVar2 != 0) {
              cVar3 = *(char *)(param_1 + 1);
              goto LAB_08825530;
            }
            *(char *)(param_1 + 2) = *(char *)(param_1 + 2) + '\x01';
          }
          else if (bVar1 == 3) {
            iVar2 = FUN_08921ad8(&DAT_08a32360);
            if (iVar2 != 0) {
              cVar3 = *(char *)(param_1 + 1);
              goto LAB_08825530;
            }
            iVar2 = FUN_0881b75c(&DAT_08a32378);
            if (iVar2 == 0) {
              FUN_08921b40(&DAT_08a32360,0x10,0,0,0,0xfffd);
              *(char *)(param_1 + 2) = *(char *)(param_1 + 2) + '\x01';
            }
          }
          else if (bVar1 == 4) {
            iVar2 = FUN_08921ad8(&DAT_08a32360);
            if (iVar2 == 0) {
              FUN_08921c68(&DAT_08a32360,0x10,0,0,0,0xfffd);
              *(undefined1 *)(param_1 + 2) = 0;
              *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
            }
          }
          else {
            iVar2 = FUN_08921ad8(&DAT_08a32360);
            if (iVar2 != 0) {
              cVar3 = *(char *)(param_1 + 1);
              goto LAB_08825530;
            }
            iVar2 = FUN_0881dba0(&DAT_08a32378);
            if ((iVar2 == 0) && (*(char *)(param_1 + 3) == '\0')) {
              *(undefined1 *)(param_1 + 2) = 2;
            }
            else {
              FUN_0881da7c(&DAT_08a32378);
              if (DAT_08a3237c == '\0') {
                FUN_0881bcec(&DAT_08a32378,0);
                *(char *)(param_1 + 2) = *(char *)(param_1 + 2) + '\x01';
              }
              else {
                FUN_0881bcec(&DAT_08a32378,1);
                *(char *)(param_1 + 2) = *(char *)(param_1 + 2) + '\x01';
              }
            }
          }
          cVar3 = *(char *)(param_1 + 1);
        }
        else {
          cVar3 = *(char *)(param_1 + 1);
        }
LAB_08825530:
        if (cVar3 == '\x02') {
          return;
        }
        FUN_08822dc0(&DAT_08a33750);
        FUN_089226a4(&DAT_08a324a8,1);
        bVar1 = *(byte *)(param_1 + 2);
      } while( true );
    }
    if ((bVar1 < 3) && (iVar2 = FUN_08921ad8(&DAT_08a32360), iVar2 == 0)) {
      *(undefined1 *)(param_1 + 0x1d) = 0;
      *(undefined1 *)(param_1 + 0x1e) = 3;
      *(undefined1 *)(param_1 + 1) = 0;
      *(undefined1 *)(param_1 + 2) = 0;
    }
  }
  return;
}


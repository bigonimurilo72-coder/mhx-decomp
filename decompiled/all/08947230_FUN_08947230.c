// FUN_08947230 @ 08947230 (size 552)

void FUN_08947230(int param_1)

{
  byte bVar1;
  char cVar2;
  
  if (*(char *)(param_1 + 0x6a) == '\x04') {
    bVar1 = FUN_08821690(&DAT_08a27828);
    if ((bVar1 & *(byte *)(param_1 + 0x6d)) != 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
      return;
    }
  }
  else if ((*(char *)(param_1 + 0x6a) == '\x05') &&
          (bVar1 = FUN_08821640(&DAT_08a27828), (bVar1 & *(byte *)(param_1 + 0x6d)) != 0)) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  FUN_08806918(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  if (*(char *)(param_1 + 0x6a) == '\x05') {
    FUN_089267d8(param_1 + 0xf0);
    *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
    cVar2 = *(char *)(param_1 + 0x6a);
  }
  else {
    FUN_08806dd4(param_1);
    FUN_0880701c(param_1,0,0,0x10);
    FUN_08807100(param_1);
    cVar2 = *(char *)(param_1 + 0x6a);
  }
  *(undefined2 *)(param_1 + 0x62) = 0;
  if ((cVar2 == '\x04') || (cVar2 == '\x05')) {
    FUN_08807928(param_1,0x1f,param_1 + 0xf0);
    FUN_088073cc(param_1);
    cVar2 = *(char *)(param_1 + 0x6a);
  }
  bVar1 = *(byte *)(param_1 + 0x6b);
  if (((cVar2 == '\x06') || (cVar2 == '\a')) && ((bVar1 & 4) == 0)) {
    FUN_08807928(param_1,0x1f,param_1 + 0xf0);
    FUN_088073cc(param_1);
    cVar2 = *(char *)(param_1 + 0x6a);
    bVar1 = *(byte *)(param_1 + 0x6b);
  }
  if ((cVar2 == '\x02') || (cVar2 == '\x03')) {
    if ((bVar1 & 4) == 0) {
      FUN_08807928(param_1,0x20,param_1 + 0xf0);
      FUN_088073cc(param_1);
      bVar1 = *(byte *)(param_1 + 0x6b);
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  if ((bVar1 & 1) == 0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}


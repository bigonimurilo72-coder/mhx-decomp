// FUN_088dcbc4 @ 088dcbc4 (size 292)

void FUN_088dcbc4(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  short *psVar4;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar2 = param_1 + *(short *)(&DAT_089b4210 + iVar1);
  pcVar3 = (code *)(&PTR_FUN_089b4214)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b4212 + iVar1) != 0) {
    psVar4 = (short *)(*(int *)(pcVar3 + iVar2) + *(short *)(&DAT_089b4212 + iVar1) * 8);
    pcVar3 = *(code **)(psVar4 + 2);
    iVar2 = iVar2 + *psVar4;
  }
  (*pcVar3)(iVar2);
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 0x41100000;
  FUN_08926608(&local_20,param_1 + 0xf0,&local_20);
  *(undefined4 *)(param_1 + 0x2e8) = 0;
  *(float *)(param_1 + 0x2e0) = local_20 - *(float *)(param_1 + 0x2c);
  *(float *)(param_1 + 0x2e4) = local_1c - *(float *)(param_1 + 0x30);
  FUN_0880e168(param_1);
  FUN_08807100(param_1);
  FUN_088de540(param_1);
  if ((*(char *)(param_1 + 0x25) == '\x01') || (*(char *)(param_1 + 0x25) == '\x02')) {
    if (*(byte *)(param_1 + 0xab) < 0x14) {
      *(byte *)(param_1 + 0xab) = *(byte *)(param_1 + 0xab) + 1;
    }
    else {
      FUN_0880462c(param_1,0x10071,param_1 + 0x2c);
      *(undefined1 *)(param_1 + 0xab) = 0;
    }
  }
  return;
}


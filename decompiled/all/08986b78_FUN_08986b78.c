// FUN_08986b78 @ 08986b78 (size 144)

void FUN_08986b78(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = DAT_089c9e38;
  if (DAT_089c9e38 != (undefined4 *)0x0) {
    cVar1 = *(char *)((int)DAT_089c9e38 + 0x2f);
    do {
      if (cVar1 == '\0') {
        puVar3 = (undefined4 *)*puVar3;
      }
      else {
        if (*(char *)(puVar3 + 0xb) == '\0') break;
        puVar3 = (undefined4 *)*puVar3;
      }
      if (puVar3 == (undefined4 *)0x0) break;
      cVar1 = *(char *)((int)puVar3 + 0x2f);
    } while( true );
  }
  if (puVar3 == (undefined4 *)0x0) {
    FUN_089879e8();
    uVar2 = uRam00000004;
  }
  else {
    uVar2 = puVar3[1];
  }
  FUN_08986a1c(uVar2,puVar3[2],*(undefined1 *)(puVar3 + 3),puVar3[4],puVar3[5],
               *(undefined1 *)((int)puVar3 + 0x32),puVar3[6],1,puVar3);
  FUN_08986e68();
  return;
}


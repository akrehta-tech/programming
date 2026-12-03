
## Оценка 3. Часть 1: Базовый цикл Git
### Пункты 1–2. Проверка ветки и журнала
- Команда git status показала, что мы находимся на ветке main, изменений нет - working tree clean.
- Команда git log вывела начальный коммит с файлом README.md.

![Проверка ветки и лога](screenshots/screen1.png)

### Пункты 3–8. Создание и коммит sort.c
- Создаем файл sort.c с функцией пузырьковой сортировки.

![Добавление sort.c](screenshots/function.png)

- Команда git status отобразила его как неотслеживаемый - untracked files.
- После git add sort.c файл перешел в область stage - changes to be committed.
- После git commit рабочее дерево снова стало чистым - nothing to commit.

![Коммит sort.c](screenshots/screen2.png)

### Пункты 9–17. Редактирование файла и работа со stage
- После первого комментария и git add изменение попало в индекс (Changes to be committed).
- После второго комментария (без git add) команда git commit зафиксировала только первое изменение, а второе осталось в Changes not staged for commit.
- Затем второе изменение также было добавлено в индекс, закоммичено и отправлено в удаленный репозиторий (git push).

![Частичный коммит и журнал](screenshots/03_partial_commit.png)

![git status](screenshots/screen4.png)
![git log](screenshots/screen5.png)
![git add and commit](screenshots/screen6.png)

## Оценка 3. Часть 2: Ветки
### Пункты 1–5. Создание ветки mybranch и переключение
- Создана ветка mybranch, в списке веток активная ветка отмечена звездочкой *.
- После git switch mybranch вывод git status изменился: вместо On branch main теперь отображается On branch mybranch.

![Создание и переключение на mybranch](screenshots/screen7.png)

### Пункты 6–12. Коммиты в разных ветках
- В ветке mybranch создан и закоммичен file1.txt. git log --oneline --graph показал указатель mybranch на новом коммите.
- После возврата в main команда git log --oneline --graph перестала показывать коммит из mybranch.
- После создания и коммита file2.txt в main команда git log --oneline --graph --all показала расхождение веток: у main и mybranch теперь разные коммиты.

![Расхождение веток](screenshots/screen8.png)

### Пункты 13–17. Сравнение веток и публикация на GitHub
- После переключения на mybranch файл file2.txt пропал из рабочей директории (т.к. он в main), зато появился file1.txt.
- Команда git diff mybranch master показала разницу между ветками: удаление file1.txt и добавление file2.txt при переходе от mybranch к main.
- Отчет со скриншотами закоммичен в ветку mybranch, обе ветки (mybranch и master) отправлены на GitHub.

![Файл 2](screenshots/screen9.png)

![Сравнение веток](screenshots/screen10.png)


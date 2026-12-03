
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


## Оценка 4. Индексация, откат изменений и ff-merge

### Часть 1. Работа с git diff и git restore (пункты 1–23)
- **Пункты 3–7:** До `git add` команда `git diff` показывает добавление `main()` в `sort.c`, а `git diff --staged` пуст. После `git add sort.c` ситуация меняется на противоположную: `git diff` пуст, а `git diff --staged` отображает индексированные изменения.
- **Пункты 8–14:** После удаления элемента массива в `sort.c` файл отобразился в `git status` дважды: в индексе (`{4, 2, 0}`) и в неиндексированных изменениях (`{4, 2}`). Команда `git diff` показала разницу между рабочей копией и индексом, а `git diff --staged` — между индексом и последним коммитом. Команда `git restore --staged sort.c` отменила индексацию.

![Разница между git diff и git diff --staged](screenshots/08.png)

![Двойной статус файла и git restore --staged](screenshots/09.png)

- **Пункты 15–23:** Изменения зафиксированы коммитом в `mybranch`. После добавления `printf("hello git\n");` в `main()` команда `git restore sort.c` откатила неиндексированные правки к состоянию последнего коммита, а обновлённая ветка `mybranch` отправлена на GitHub.

![Коммит в mybranch и добавление printf](screenshots/10.png)

![Откат изменений через git restore sort.c](screenshots/11.png)

![Отправка ветки mybranch на удалённый репозиторий](screenshots/12.png)

### Часть 2. Ветки и ff-merge (пункты 1–19)
- **Пункты 1–9:** В `master` создан файл `greeting.txt` со словом `hello`, затем создана и активирована ветка `feature/uppercase`, в которой содержимое изменено на `HELLO` и закоммичено.

![Ветка feature/uppercase и граф коммитов](screenshots/13.png)

- **Пункты 10–19:** После возврата на `master` файл `greeting.txt` содержал `hello`. После сравнения (`git diff master feature/uppercase`) выполнено слияние `git merge feature/uppercase` в режиме `Fast-forward`, содержимое `greeting.txt` обновилось на `HELLO`, а ветка `feature/uppercase` удалена. Далее ветка `mybranch` влита в `master`, итоговый граф и отчёт отправлены на GitHub.

![Слияние веток и итоговый граф коммитов](screenshots/14.png)

## Оценка 4. Индексация, откат изменений и ff-merge

### Часть 1. Работа с git diff и git restore (пункты 1–23)
- **Пункты 3–7:** До `git add` команда `git diff` показывает добавление `main()` в `sort.c`, а `git diff --staged` пуст. После `git add sort.c` ситуация меняется на противоположную: `git diff` пуст, а `git diff --staged` отображает индексированные изменения.
- **Пункты 8–14:** После удаления элемента массива в `sort.c` файл отобразился в `git status` дважды: в индексе (`{4, 2, 0}`) и в неиндексированных изменениях (`{4, 2}`). Команда `git diff` показала разницу между рабочей копией и индексом, а `git diff --staged` — между индексом и последним коммитом. Команда `git restore --staged sort.c` отменила индексацию.

![Разница между git diff и git diff --staged](screenshots/11.png)

![Двойной статус файла и git restore --staged](screenshots/12.png)

- **Пункты 15–23:** Изменения зафиксированы коммитом в `mybranch`. После добавления `printf("hello git\n");` в `main()` команда `git restore sort.c` откатила неиндексированные правки к состоянию последнего коммита, а обновлённая ветка `mybranch` отправлена на GitHub.

![Коммит в mybranch и добавление printf](screenshots/13.png)

![Откат изменений через git restore sort.c](screenshots/14.png)

![Отправка ветки mybranch на удалённый репозиторий](screenshots/15.png)

### Часть 2. Ветки и ff-merge (пункты 1–19)
- **Пункты 1–9:** В `master` создан файл `greeting.txt` со словом `hello`, затем создана и активирована ветка `feature/uppercase`, в которой содержимое изменено на `HELLO` и закоммичено.

![Ветка feature/uppercase и граф коммитов](screenshots/16.png)

- **Пункты 10–19:** После возврата на `master` файл `greeting.txt` содержал `hello`. После сравнения (`git diff master feature/uppercase`) выполнено слияние `git merge feature/uppercase` в режиме `Fast-forward`, содержимое `greeting.txt` обновилось на `HELLO`, а ветка `feature/uppercase` удалена. Далее ветка `mybranch` влита в `master`, итоговый граф и отчёт отправлены на GitHub.

![Слияние веток и итоговый граф коммитов](screenshots/17.png)
![Скрин 18](screenshots/18.png)
![Скрн 19](screenshots/19.png)
![Скрн 20](screenshots/20.png)
![Скрин 21](screenshots/21.png)
![Скрин 22](screenshots/22.png)
![Скрин 23]](screenshots/23.png)

import QtQuick 2.15
import QtQuick.Controls 2.15

ScrollView {
    Column {
        Text { text: "Профиль пользователя" }
        Button { text: "Выйти"; onClicked: userManager.logout() }
    }
}